;================================================================================================
;
;	V. Rugieniaus firma "COSINUS" 2019 05 04
;       CControler 011-004VaizMon001 Nr. C082
;
;================================================================================================

 		#include		PIC16F1947.inc
		#include		CControler 011-004VaizMon001Duom.inc
		#include		CControler 011-004VaizMon001Macro.inc
		#include		PseudoKomandos16F15xx v001.inc

		__CONFIG	_CONFIG1, _MCLRE_OFF & _CP_OFF & _WDTE_OFF & _FOSC_HS & _BOREN_OFF & _PWRTE_OFF &_CLKOUTEN_OFF 
		__CONFIG	_CONFIG2, _BORV_HI & _WRT_OFF&_LVP_OFF&_STVREN_OFF&_PLLEN_OFF
		__IDLOCS	0C082

;---------------- P R O G R A M A ---------------------------
	org		0	
		goto	PPradze
	org		4
	pagesel	Pertraukimai
		goto	Pertraukimai

		#include		CControler 011-004VaizMon001Proc.inc

PPradze:

	#ProcesoriausNustatymai

Pradze:		
				
;.........Laiko atskaita

		movl	FSR1H,	02
		movl	FSR1L,	8C
;		btfss	PORTB,	6
;		goto	$+3
		bcf		INDF1,	0
;		goto	$-3
		bsf		INDF1,	0
		goto	$-2	

NeLaikas:

		goto	Pradze

	org		__Page7	
		#include		CControler 011-004VaizMon001Pert.inc
Pertraukimai: 
	#Pertraukimai

		end



















		