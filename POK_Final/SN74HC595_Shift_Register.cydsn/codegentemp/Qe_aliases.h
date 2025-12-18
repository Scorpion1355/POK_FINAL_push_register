/*******************************************************************************
* File Name: Qe.h  
* Version 2.20
*
* Description:
*  This file contains the Alias definitions for Per-Pin APIs in cypins.h. 
*  Information on using these APIs can be found in the System Reference Guide.
*
* Note:
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_PINS_Qe_ALIASES_H) /* Pins Qe_ALIASES_H */
#define CY_PINS_Qe_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qe_0			(Qe__0__PC)
#define Qe_0_PS		(Qe__0__PS)
#define Qe_0_PC		(Qe__0__PC)
#define Qe_0_DR		(Qe__0__DR)
#define Qe_0_SHIFT	(Qe__0__SHIFT)
#define Qe_0_INTR	((uint16)((uint16)0x0003u << (Qe__0__SHIFT*2u)))

#define Qe_INTR_ALL	 ((uint16)(Qe_0_INTR))


#endif /* End Pins Qe_ALIASES_H */


/* [] END OF FILE */
