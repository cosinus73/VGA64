#Pertraukimai	macro



Video:		
		bsf		VidContPort,	Hori

		btfsc	EilNrH,			1
		goto	VideoEil200to271
		btfsc	EilNrH,			0
		goto	VideoEil100to200
VideoEil0to100:

VideoEil100to200:

VideoEil200to271





VideoEilCik:

		bsf		VidContPort,	VidStr
;		bsf		VidContPort,	VidStr

		bcf		VidContPort,	VidStr
		incfsz	MemA0_7Port,	F
		goto	VideoEilCik			
	

VideoEilPa0:
		incf	EilNrL,			F
		btzsc
		incf	EilNrH,			F

		return

	pagesel	0
		retfie


	endm