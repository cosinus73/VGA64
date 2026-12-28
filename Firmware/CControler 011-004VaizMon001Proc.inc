SegKod:
		andlw	B'00001111'
		brw
		retlw	__Simb0
		retlw	__Simb1
		retlw	__Simb2
		retlw	__Simb3
		retlw	__Simb4
		retlw	__Simb5
		retlw	__Simb6
		retlw	__Simb7
		retlw	__Simb8
		retlw	__Simb9
		retlw	__SimbA
		retlw	__SimbB
		retlw	__SimbC
		retlw	__SimbD
		retlw	__SimbE
		retlw	__SimbF

HexSeg:
		
		movwf	A
		call	SegKod
		movwf	INDF0
		incf	FSR0L,	F
		swapf	A,	W
		call	SegKod
		movwf	INDF0
		return


		


