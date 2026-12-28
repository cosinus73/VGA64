;*********** Portu pavadinimu priskyrimas *******


;PORTA
__PORTAPrad		=	B'00111000'
__TRISAPrad		=	B'00000000'
__ANSELAPrad	=	B'00000000'
MemA16_18CoPort	=	PORTA

MemA16			=	0
MemA17			=	1
MemA18			=	2
MemWE			=	3
MemOE			=	4
MemCE			=	5
;Port 6,7		HS-16MHz			

;PORTB
__PORTBPrad		=	B'00000000'
__TRISBPrad		=	B'00000000'
MemA8_15Port	=	PORTB

MemA8			=	0
MemA9			=	1
MemA10			=	2
MemA11			=	3
MemA12			=	4
MemA13			=	5
MemA14			=	6
MemA15			=	7

;PORTC
__PORTCPrad		=	B'00000000'
__TRISCPrad		=	B'00000000'
MemA0_7Port		=	PORTC

MemA0			=	0
MemA1			=	1
MemA2			=	2
MemA3			=	3
MemA4			=	4
MemA5			=	5
MemA6			=	6
MemA7			=	7

;PORTD
__PORTDPrad		=	B'00000010'
__TRISDPrad		=	B'00000000'
VidContPort		=	PORTD

ClkEn			=	0
VidStr			=	1
Vert			=	2
Hori			=	3
Blank			=	4
SDA2			=	5
SCL2			=	6
Beep			=	7
	
;PORTE
__PORTEPrad		=	B'00000000'
__TRISEPrad		=	B'00000000'
MemDuomPort		=	PORTE

DB0				=	0
DB1				=	1
DB2				=	2
DB3				=	3
DB4				=	4
DB5				=	5
DB6				=	6
DB7				=	7

;PORTF
__PORTFPrad		=	B'00000000'
__TRISFPrad		=	B'11111110'
EKlKurKai		=	0
EKlDel			=	1
EKlMeniu		=	2
EKlKurApac		=	3
EKlOk			=	4
EKlKurVirs		=	5
EKlEnter		=	6
EKlKurDesn		=	7

;PORTG
__PORTGPrad		=	B'00011111'
__TRISGPrad		=	B'00000000'
LedKurApac		=	0
LedOk			=	1
LedKurVirs		=	2
LedEnter		=	3
LedKurDesn		=	4




;OSC nustatymai
__OSCCONPrad	=	B'11110000'	;INTOSC, Fosc = 8MHz*PLL4 =32MHz
;TMR0 nustatymas
__OPTIONPrad	=	B'10101000'	;Drausti WPUP, TMR0 pajugtas prie
								;DS1307 naudojams 128 daliklis
;Alternatyviu isvadu nustatymas
__APFCONPrad	=	B'00001100' ;P2A-RE7, P2B-RD2
;FVR nustatymas
__FVRCONPrad	=	B'10000011' ;FVR ijungtas, ADC Uref 4.096V
;ADC nustatymas
;__ADCON0Prad 	= 	B'00000011' ;AN0 pajungtas, ADC ijungtas, palestas         
;__ADCON1Prad	=	B'01100011' ;Razultata i kaire, Uref+ =FVR, Uref- =Vss
;TIMER1 nustatymas 	
__T1CONPrad		=	B'11000001' ;TMR1 pajungtas prie CAPSENS
;TIMER2 nustatymas 
__PR2Prad	 	=	B'11111111' ;PR2 = FF
__T2CONPrad 	=	B'00000100' ;TIMER2 ijungtas, daliklis 1/1
;TIMER2 nustatymas 
__PR4Prad	 	=	B'11111111' ;PR4 = FF
__T4CONPrad 	=	B'00000111' ;TIMER4 ijungtas, daliklis 1/64
;TIMER2 nustatymas 
__PR6Prad	 	=	B'11111111' ;PR6 = FF
__T6CONPrad 	=	B'00000101' ;TIMER6 ijungtas, daliklis 1/64
;PWM nustatymas 
__CCP2CONPrad 	=	B'10001100' ;PWM2 ijungtas, Half bridge, activ Hi
__PSTR2CONPrad 	=	B'00000011'	;P2A ir P2B priskirti portai.
__CCPTMRS0Prad 	=	B'00000000'	;PWM2 priskirtas TMR2
__CCPR2LPrad	=	B'00000001'	;PWM2 plotis
;Pertraukimu nustatymai
__INTCONPrad	=	B'00000000'	;Leidzemi pertraukimai,TMR0 ir periferiniai
__PIE1Prad		=	B'01000000'	;ADC pertraukimas	
__PIE2Prad		=	B'00000000'	; 
__PIE3Prad		=	B'00001010'	;TMR6, TMR4 pertraukimas
__PIE4Prad		=	B'00000001'	;I2C2 pertraukimas
;I2C1 nustatymai
__SSP1CON1_Prad	=	B'00111000'	;I2CMasterMode, I2CClockEnable, I2CPinsEnable
__SSP1CON2_Prad	=	B'00000000'
__SSP1CON3_Prad	=	B'01100000'
__SSP1BRG_Prad	=	4F
;I2C2 nustatymai
__SSP2CON1_Prad	=	B'00111000'	;I2CMasterMode, I2CClockEnable, I2CPinsEnable
__SSP2CON2_Prad	=	B'00000000'
__SSP2CON3_Prad	=	B'01100000'	;Leisti Start ir Stop pertraukimus
__SSP2BRG_Prad	=	4F;0FF;9;


;	1-2		1-2			+30		-2		+30		-2
;	3		3			+30		-2		+2		-30
;	4-5		4-5			+2		-30		+2		-30
;	6-310	6-136		+4		-8		VP52
;	311-312	137-138		+2		-30		+2		-30
;	313		139			+2		-30		+30		-2
;	314-315	13A-13B		+30		-2		+30		-2
;	316-317	13C-13D		+2		-30		+2		-30
;	318-622	13E-26E		+4		-8		VN52
;	623-625	26F-271		+2		-30		+2		-30	
			
;********** Atminties failu pavadinimu priskyrimas ***

	cblock		20h				
			
		
			C1_128s
			ADC_C
			Busena
			CapRezH
			CapRezL
			CapBusena
			KlBusena
		
			IndBusena
			IndSeg1
			IndSeg2
			IndSeg3
			IndSeg4
			IndSegCl
			IndDat
			IndNr
			IndRez
			EilNrL
			EilNrH		
			ADCUzdel
	endc

	cblock		070h

			A
			AL
			AH
			CC
			CL
			CH
			DD
;Pertraukimo registrai
			AA
			AXL
			AXH
			CX
			EX

			I2C2Busena
			I2C2BaiSkai
			I2C2BaiC
			Klaidos
		
	endc

	cblock		0A0h
			Temp1IsoTarpLL
			Temp1IsoTarpL				
			Temp1IsoTarpH
			Temp1IsoViduL
			Temp1IsoViduH

			UledIsTarpLL
			UledIsTarpL	
			UledIsTarpH	
			UledIsViduL
			UledIsViduH

			UledInTarpLL
			UledInTarpL	
			UledInTarpH	
			UledInViduL
			UledInViduH

			UmaitTarpLL
			UmaitTarpL	
			UmaitTarpH	
			UmaitViduL
			UmaitViduH

			Temp2VidTarpLL
			Temp2VidTarpL	
			Temp2VidTarpH	
			Temp2VidViduL
			Temp2VidViduH

	endc	

	cblock		120h

	
	endc

	cblock		1A0h

	
	endc

	cblock		220h

	
	endc



	cblock		2A0h

	
	endc	

	cblock		320h

	
	endc

	cblock		3A0h

	
	endc

		
I2C1Bufris		=	620
I2C2Bufris		=	638

;*********** Kitos konstantos *************************
__CapSwRoDesOn		=	0A0
__CapSwRoDesOff		=	0C0
__CapSwRoKaiOn		=	088
__CapSwRoKaiOff		=	0A8
__CapSwRoAukOn		=	020
__CapSwRoAukOff		=	030
__CapSwRoZemOn		=	090
__CapSwRoZemOff		=	0B8
__CapSwOkOn			=	0A0
__CapSwOkOff		=	0C0
__CapSwMeniuOn		=	020
__CapSwMeniuOff		=	030
__CapSwDelOn		=	070
__CapSwDelOff		=	0A8
__CapSwEnterOn		=	078
__CapSwEnterOff		=	0A8

;I2C2Busena bitai
_I2C2Veiksmas		=	0
_I2C2Skaitymas		=	1
_I2C2Master			=	2
_I2C2KomDuom		=	3

;DS1307 konstantos
__DS1307Adrr		=	B'11010000';B'10100000'

__DS1307SekundAdrr	=	00
__DS1307MinuteAdrr	=	01
__DS1307ValandAdrr	=	02
__DS1307SavDieAdrr	=	03
__DS1307MenDieAdrr	=	04
__DS1307MenesiAdrr	=	05
__DS1307MetaiAdrr	=	06
__DS1307ConfigAdrr	=	07

__DS1307ConfigPrad	=	B'00010011'	;Out-Squ 32768Hz		
__DS1307SekundPrad	=	.00			;0, generatorius ijungtas
__DS1307MinutePrad	=	.00
__DS1307ValandPrad	=	.00


__ADCUzdel			=	8
;IndBusena bitai

_IndLaikas			=	7
_DS1307SkLai		=	6

;IndRez Indikacijos rezimai

__IndLaikro			=	0
__IndADC			=	1

;Busena bitai

_BeepOn				=	7
_CapSw				=	6
_PaKlNus			=	5


;Klaidos
__Klai_Dingo_mait		=	01
;I2C2 klaidos
__Klai_I2C2_SlAckNer	=	20

;Klavisu kodai
__KlRodKai			=	1
__KlDel				=	2
__KlMeniu			=	4
__KlRodZem			=	8
__KlOk				=	10
__KlRodAuk			=	20
__KlEnter			=	40
__KlRodDes			=	80

;IndNr
__IndNrMinSek		=	0
__IndNrValMin		=	1
__IndNrSavVal		=	2
__IndNrDieSav		=	3
__IndNrMenDie		=	4
__IndNrMetMen		=	5

__IndNrMax			=	5

__Page0				=	0
__Page1				=	800
__Page2				=	1000
__Page3				=	1800
__Page4				=	2000
__Page5				=	2800
__Page6				=	3000
__Page7				=	3800

__a				=	B'11111011'
__b				=	B'11111110'
__c				=	B'10111111'
__d				=	B'01111111'
__e				=	B'11011111'
__f				=	B'11101111'
__g				=	B'11111101'
__h				=	B'11110111'


__Simb0			=	__a&__b&__c&__d&__e&__f	
__Simb1			=	__a&__b	
__Simb2			=	__b&__c&__e&__f&__g	
__Simb3			=	__a&__b&__c&__f&__g	
__Simb4			=	__a&__b&__d&__g	
__Simb5			=	__a&__c&__d&__f&__g
__Simb6			=	__a&__c&__d&__e&__f&__g
__Simb7			=	__a&__b&__c	
__Simb8			=	__a&__b&__c&__d&__e&__f&__g
__Simb9			=	__a&__b&__c&__d&__f&__g	
__SimbA			=	__a&__b&__c&__d&__e&__g
__SimbB			=	__a&__d&__e&__f&__g
__SimbC			=	__c&__d&__e&__f
__SimbD			=	__a&__b&__e&__f&__g
__SimbE			=	__c&__d&__e&__f&__g
__SimbF			=	__c&__d&__e&__g
__SimbNer		=	__a&__b&__c&__d&__f&__g	
__SimbTB		=	__c&__f&__g	
__SimbBr		=	__g	