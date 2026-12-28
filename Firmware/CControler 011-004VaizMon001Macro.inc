#ProcesoriausNustatymai macro

;OSC parengimas
		movl	OSCCON,		__OSCCONPrad
;TMR0 parengimas	
		movl	OPTION_REG,	__OPTIONPrad
		mov0	TMR0
;Alternatyviu isvadu parengimas
		movl	APFCON,		__APFCONPrad
;FVR parengimas
		movl	FVRCON,		__FVRCONPrad
;ADC parengimas
;		movl	ADCON1,		__ADCON1Prad         
;		movl	ADCON0,		__ADCON0Prad
;TIMER1 parengimas
		movl	T1CON,		__T1CONPrad       
;TIMER2 parengimas
		movl	PR2,		__PR2Prad
		movl	T2CON,		__T2CONPrad
;PWM parengimas
		movl	CCPTMRS0,	__CCPTMRS0Prad 
		movl	CCPR2L,		__CCPR2LPrad
		movl	CCP2CON,	__CCP2CONPrad
		movl	PSTR2CON,	__PSTR2CONPrad 
;I2C1 parengimas
		movl	SSP1CON1,	__SSP1CON1_Prad
		movl	SSP1CON2,	__SSP1CON2_Prad
		movl	SSP1CON3,	__SSP1CON3_Prad
		movl	SSP1ADD,	__SSP1BRG_Prad
;I2C2 parengimas
		movl	SSP2CON1,	__SSP2CON1_Prad
		movl	SSP2CON2,	__SSP2CON2_Prad
		movl	SSP2CON3,	__SSP2CON3_Prad
		movl	SSP2ADD,	__SSP2BRG_Prad		
;TIMER4 parengimas
		movl	PR4,		__PR4Prad
		movl	T4CON,		__T4CONPrad
;TIMER6 parengimas
		movl	PR6,		__PR6Prad
		movl	T6CON,		__T6CONPrad
;PORTA parengimas
		movl	ANSELA,		__ANSELAPrad
		movl	TRISA,		__TRISAPrad	
		movl	PORTA,		__PORTAPrad	
;PORTB parengimas		
		movl	TRISB,		__TRISBPrad	
		movl	PORTB,		__PORTBPrad	
;PORTC parengimas
		movl	TRISC,		__TRISCPrad	
		movl	PORTC,		__PORTCPrad	
;PORTD parengimas
		movl	TRISD,		__TRISDPrad	
		movl	PORTD,		__PORTDPrad	
;PORTE parengimas
		movl	TRISE,		__TRISEPrad	
		movl	PORTE,		__PORTEPrad	
;PORTF parengimas		
		movl	TRISF,		__TRISFPrad	
		movl	PORTF,		__PORTFPrad
;PORTG parengimas
		movl	TRISG,		__TRISGPrad
		movl	PORTG,		__PORTGPrad

		mov0	Busena
		mov0	Klaidos
;		mov0	AtmBuf1

		mov0	ADC_C
		mov0	CX
		mov0	KlBusena
		movl	IndSeg1,	__SimbTB	
		movl	IndSeg2,	__Simb5
		movl	IndSeg3,	__Simb0
		movl	IndSeg4,	__SimbC
		mov0	EilNrL
		mov0	EilNrH
;Pertraukimu parengimas
		movl	PIE1,		__PIE1Prad	
		movl	PIE2,		__PIE2Prad 
		movl	PIE3,		__PIE3Prad
		movl	PIE4,		__PIE4Prad	
		movl	INTCON,		__INTCONPrad
		movl	IndNr,		__IndNrValMin

		movl		IndSeg1,	0F	
;DS1307Neperskait:

;		btfss	IndBusena,	_IndLaikas
;		bra		$-1;DS1307Neperskait
;		bcf		IndBusena,	_IndLaikas
;		decfsz	IndSeg1,	F	
;		bra		DS1307Neperskait			

;		DS1307Koman	__DS1307SekundAdrr
;		btfsc	I2C2Busena,		_I2C2Veiksmas
;		bra		$-1		
;		DS1307Skaity	9

;		movf	Klaidos,	F
;		btzss
;		bra		DS1307Neperskait		
;		movl	Klaidos,	__Klai_Dingo_mait
;



;DS1307 patikrinimas ir parengimas
;		movl	A,	__DS1307ConfigPrad

;	DS1307Rasymas	__DS1307ConfigAdrr,	A
;		movl	A,	19
;	DS1307Rasymas	__DS1307SekundAdrr,	A
;	DS1307Rasymas	__DS1307MinutePrad,	A
;	DS1307Rasymas	__DS1307ValandPrad,	A
	endm			

#SegIndikacijosPriskai	macro
		btfss	IndBusena,	_IndLaikas
		goto	IndSegPriPab

	#PanelKlavetura	


		movf	Klaidos,	F
		btzss
		goto	SegIndKlaid
		movf	IndRez,	W
		andlw	B'00000011'
		brw		
		goto	SegIndLaikas
		goto	SegIndADC		
		goto	SegIndLaikas
		goto	SegIndADC


SegIndKlaid:

		movl	IndSeg4,	__SimbE	
		movl	IndSeg3,	__SimbBr

		movl	FSR0L,	IndSeg1
		movf	Klaidos,	W
		call	HexSeg
		bcf		IndBusena,	_IndLaikas
		bra		IndSegPriPab1

SegIndADC:
		movfsr1rad	Temp1IsoViduL


		movf	IndNr,	W
		movwf	CL
		btzsc
		bra		SegIndPoz0

		clrf	A
SegIndPozCi:
		movlw	5
		addwf	A,	F
		decfsz	CL
		bra		SegIndPozCi
		
		movf	A
		addwf	FSR1L,	F

SegIndPoz0:
		movl	FSR0L,	IndSeg1
		moviw	+0[FSR1]
		call	HexSeg
	
		movl	FSR0L,	IndSeg3
		moviw	+1[FSR1]
		call	HexSeg	

		bra		IndSegPriPab1 		


SegIndLaikas:
		
		movfsr1rad	I2C2Bufris
		moviw	+1[FSR1]
		movwf	DD

		movf	IndNr,	W
		addwf	FSR1,	F

		movl	FSR0L,	IndSeg1
		moviw	+1[FSR1]
		call	HexSeg
	
		movl	FSR0L,	IndSeg3
		moviw	+2[FSR1]
		call	HexSeg	

		bcf		IndSeg3,	3
		movlw	__IndNrValMin
		xorwf	IndNr,	W
		btzss
		bra		$+3		
		btfsc	DD,	0	
		bsf		IndSeg3,	3

		movlw	__Simb0
		xorwf	IndSeg4,	W
		btzss
		bra		$+3
		movlw	0FF
		movwf	IndSeg4

IndSegPriPab1:
		clrf	FSR1H
		bcf		IndBusena,	_IndLaikas
;		btfsc	I2C2Busena,	_I2C2KomDuom
;		bra		DuoSiun	
;		movl	A,	20
;		DS1307Rasymas	__DS1307SekundAdrr,	A
;		DS1307Rasymas	__DS1307MinuteAdrr,	A
;		DS1307Rasymas	__DS1307ValandAdrr,	A
;		DS1307Rasymas	__DS1307SavDieAdrr,	A
;		DS1307Rasymas	__DS1307MenDieAdrr,	A
;		DS1307Rasymas	__DS1307MenesiAdrr,	A
;		DS1307Rasymas	__DS1307MetaiAdrr,	A

		btfss		IndBusena,	_DS1307SkLai
		bra		IndSegPriPab
		DS1307Koman	__DS1307SekundAdrr
		btfsc	I2C2Busena,		_I2C2Veiksmas
		bra		$-1
		DS1307Skaity	9
		bcf		IndBusena,	_DS1307SkLai

IndSegPriPab:
		clrf	FSR0H


	endm

#PanelKlavetura		macro

		movf	KlBusena,	F
		btzss		
		bra		PaKlNus
		bcf		Busena,	_PaKlNus
		bcf		Busena,	_BeepOn	
		bra		PaKlPab		
PaKlNus:
		btfss	Busena,	_PaKlNus
		bra		PaKlNus0
		bcf		Busena,	_BeepOn	
		bra		PaKlPab
PaKlNus0:
		bsf		Busena,	_BeepOn

		movlw	__KlDel
		xorwf	KlBusena,	W
		btzsc
		bra		PaKlDelRuti

		movlw	__KlMeniu
		xorwf	KlBusena,	W
		btzsc
		bra		PaKlMenRuti

		movlw	__KlRodKai
		xorwf	KlBusena,	W
		btzsc
		bra		PaKlRKRuti

		movlw	__KlRodDes
		xorwf	KlBusena,	W
		btzsc
		bra		PaKlRDRuti
		bra		PaKlPab
PaKlRKRuti:
		movf	IndNr,	W
		btzsc
		bra		PaKlPab
		decf	IndNr,	F
		bra		PaKlPab
PaKlRDRuti:
		movlw	__IndNrMax
		xorwf	IndNr,	W
		btzsc
		bra		PaKlPab
		incf	IndNr,	F
		bra		PaKlPab
PaKlMenRuti:
		incf	IndRez,	F
		movlw	B'00000011'
		andwf	IndRez,	F
		bra		PaKlPab
PaKlDelRuti:
		clrf	Klaidos
		bra		PaKlPab

PaKlPab:
	endm	

DS1307Koman		macro	DS1307Komanda
		movfsr0rad	I2C2Bufris
		movlw	__DS1307Adrr
		movwi	FSR0++		
		movlw	DS1307Komanda
		movwf	INDF0
		movl	I2C2BaiSkai,	3
		clrf	I2C2BaiC
		bsf		I2C2Busena,		_I2C2Veiksmas
		bcf		I2C2Busena,		_I2C2Skaitymas	
		bsf		I2C2Busena,		_I2C2Master	
	banksel		SSP2BUF
		bsf		SSP2CON2,	SEN
	banksel		INDF0
	endm

DS1307Rasymas	macro	DS1307Komanda,	DS1307DuomRe
		movfsr0rad	I2C2Bufris
		movlw	__DS1307Adrr
		movwi	FSR0++		
		movlw	DS1307Komanda
		movwi	FSR0++	
		movf	DS1307DuomRe,	W
		movwf	INDF0
		movl	I2C2BaiSkai,	4
		clrf	I2C2BaiC
		bsf		I2C2Busena,		_I2C2Veiksmas
		bcf		I2C2Busena,		_I2C2Skaitymas	
		bsf		I2C2Busena,		_I2C2Master	
	banksel		SSP2BUF
		bsf		SSP2CON2,	SEN
	banksel		INDF0
	endm

DS1307Skaity	macro	SkSkai
		movfsr0rad	I2C2Bufris
		movlw	__DS1307Adrr
		movwf	INDF0
		movl	I2C2BaiSkai,	SkSkai
		clrf	I2C2BaiC
		bsf		I2C2Busena,		_I2C2Veiksmas
		bsf		I2C2Busena,		_I2C2Skaitymas	
		bsf		I2C2Busena,		_I2C2Master	
	banksel		SSP2BUF
		bsf		SSP2CON2,	SEN
	banksel		INDF0
	endm