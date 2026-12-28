btzss	macro
		btfss	STATUS, Z
	endm

btzsc	macro
		btfsc	STATUS, Z
	endm

btcss	macro
		btfss	STATUS, C
	endm

btcsc	macro
		btfsc	STATUS, C
	endm

ifb		macro	f1,	bit	

		btfss	f1,	bit
		bra		$+3
		bcf		f1,	bit	
		bra		$+2
		bsf		f1,	bit	
		endm



jrllk	macro	f1,	lit, AdrNe
; Jei failas lygus literal tai sekanti eijute,
; kitu atveju eiti.
		movr	f1
		xorlw	lit
		btfss	STATUS, Z
		goto	AdrNe
	
		endm

jrnlk	macro	f1,	lit, AdrNe
; Jei failas lygus literal tai eiti,
; kitu atveju sekanti eijute.
		movr	f1
		xorlw	lit
		btfsc	STATUS, Z
		goto	AdrNe
		
		endm




jrdlk	macro	f2,	lit1, AdrNe2
		subl	f2,	lit1,	W
		btfss	STATUS, C
		goto	AdrNe2
		endm


jrmlk	macro	f2,	lit1, AdrNe1
		subl	f2,	lit1,	W
		btfsc	STATUS, C
		goto	AdrNe1
		endm

jb0ee	macro	f1,	bi1,	AdrTaip,	AdrNe		

		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	INDF0,	W
		clrf	FSR0H
		btfsc	A,	bi1
		goto	AdrNe
		goto	AdrTaip
		else
		IF	f1 < 080
		btfsc	f1,	Bit1
		goto	AdrNe
		goto	AdrTaip
		else
		movlw	f1
		movwf	FSR0
		btfsc	INDF0,	bi1
		goto	AdrNe
		goto	AdrTaip
		endif
		endif
		endm


jb1ee	macro	f1,	bi1,	AdrTaip,	AdrNe		
		IF	f1 < 080
		btfss	f1,	Bit1
		goto	AdrNe
		goto	AdrTaip
		else
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	INDF0,	W
		clrf	FSR0H
		btfss	A,	bi1
		goto	AdrNe
		goto	AdrTaip
		else
		movlw	f1
		movwf	FSR0
		btfss	INDF0,	bi1
		goto	AdrNe
		goto	AdrTaip
		endif
		endif
		endm

jb0ke	macro	f1,	bi1,	AdrNe		
		IF	f1 < 080
		btfsc	f1,	Bit1
		goto	AdrNe
		else
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	INDF0,	W
		clrf	FSR0H
		btfsc	A,	bi1
		goto	AdrNe

		else
		movlw	f1
		movwf	FSR0
		btfsc	INDF0,	bi1
		goto	AdrNe
		endif
		endif
		endm

jb1ke	macro	f1,	bi1,	AdrNe
		IF	f1 < 080
		btfss	f1,	Bit1
		goto	AdrNe
		else
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	INDF0,	W
		clrf	FSR0H
		btfss	A,	bi1
		goto	AdrNe

		else
		movlw	f1
		movwf	FSR0
		btfss	INDF0,	bi1
		goto	AdrNe
		endif		
		endif
		endm

subl	macro	f1,	lit,des
		IF	f1 < 080
		movlw	lit
		subwf	f1,	des
		else	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movlw	lit
		subwf	INDF0,	des
		clrf	FSR0H
		else
		movlw	f1
		movwf	FSR0
		movlw	lit
		subwf	INDF0,	des
		endif
		endif
		endm

bss		macro	f1,	bi	
		IF	f1 < 080
		bsf		f1,	bi
		else	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		bsf		INDF0,	bi
		clrf	FSR0H
		else
		movlw	f1
		movwf	FSR0
		bsf		INDF0,	bi
		endif
		endif
		endm


bcc		macro	f1,	bi	
		IF	f1 < 080
		bcf		f1,	bi
		else	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		bcf		INDF0,	bi
		clrf	FSR0H
		else
		movlw	f1
		movwf	FSR0
		bcf		INDF0,	bi
		endif
		endif
		endm

movfsrfad	macro	f1
		movlw	f1	&	0FF
		movwf	FSR1L
		movlw	((f1	&	0FF00)/100)+80
		movwf	FSR1H
		endm

movfsr1fad	macro	f1
		movlw	f1	&	0FF
		movwf	FSR1L
		movlw	((f1	&	0FF00)/100)+80
		movwf	FSR1H
		endm

movfsr0fad	macro	f1
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	((f1	&	0FF00)/100)+80
		movwf	FSR0H
		endm

pushfsr0	macro
		mov		SteFSR0L,	FSR0L
		mov		SteFSR0H,	FSR0H
		
		endm
pushfsr1	macro
		mov		SteFSR1L,	FSR1L
		mov		SteFSR1H,	FSR1H
		endm

popfsr0	macro
		mov		FSR0L,	SteFSR0L
		mov		FSR0H,	SteFSR0H
		
		endm
popfsr1	macro
		mov		FSR1L,	SteFSR1L
		mov		FSR1H,	SteFSR1H
		endm

movfsr1rad	macro	f1
		movlw	f1	&	0FF
		movwf	FSR1L
		movlw	(f1	&	0FF00)/100
		movwf	FSR1H
		endm

movfsr0rad	macro	f1
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		endm

movl	macro	f1,	lit	
		IF	f1 < 080
		movlw	lit
		movwf	f1
		else	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movlw	lit
		movwf	INDF0
		clrf	FSR0H
		else
		movlw	f1
		movwf	FSR0
		movlw	lit
		movwf	INDF0
		endif
		endif
		endm




movw	macro	f1
		IF	f1 < 080
		movwf	f1
		else

		movwf	A		
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	A,	W
		movwf	INDF0
		clrf	FSR0H
		else
		movlw	f1
		movwf	FSR0
		movf	A,	W
		movwf	INDF0
		endif
		endif	
		endm

movr	macro	f1	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		movf	INDF0,	W
		clrf	FSR0H
		else
		IF	f1 < 080
		movf	f1,	W
		else
		movlw	f1
		movwf	FSR0
		movf	INDF0,	W
		endif
		endif
		endm

mov		macro	f2,	f1
		movr	f1
		movw	f2

		endm

mov0	macro	f1		
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		clrf	INDF0
		clrf	FSR0H
		else
		IF	f1 < 080
		clrf	f1
		else
		movlw	f1
		movwf	FSR0
		clrf	INDF0
		endif
		endif
		endm

invert	macro	f1		
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		comf	INDF0,	F
		clrf	FSR0H
		else
		IF	f1 < 080
		comf	f1,	F	
		else
		movlw	f1
		movwf	FSR0
		comf	INDF0,	F
		endif
		endif
		endm

bset	macro	f1,	Bit1	
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		bsf		INDF0,	Bit1
		clrf	FSR0H
		else
		IF	f1 < 080
		bsf		f1,	Bit1
		else
		movlw	f1
		movwf	FSR0
		bsf		INDF0,	Bit1
		endif
		endif	

		endm

bclr	macro	f1,	Bit1		
		IF	f1 > 0FF
		movlw	f1	&	0FF
		movwf	FSR0L
		movlw	(f1	&	0FF00)/100
		movwf	FSR0H
		bcf		INDF0,	Bit1
		clrf	FSR0H
		else
		IF	f1 < 080
		bcf		f1,	Bit1
		else
		movlw	f1
		movwf	FSR0
		bcf		INDF0,	Bit1
		endif
		endif
		endm
