/*******************************************************************************
* File Name: Qh.h  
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

#if !defined(CY_PINS_Qh_ALIASES_H) /* Pins Qh_ALIASES_H */
#define CY_PINS_Qh_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qh_0			(Qh__0__PC)
#define Qh_0_PS		(Qh__0__PS)
#define Qh_0_PC		(Qh__0__PC)
#define Qh_0_DR		(Qh__0__DR)
#define Qh_0_SHIFT	(Qh__0__SHIFT)
#define Qh_0_INTR	((uint16)((uint16)0x0003u << (Qh__0__SHIFT*2u)))

#define Qh_INTR_ALL	 ((uint16)(Qh_0_INTR))


#endif /* End Pins Qh_ALIASES_H */


/* [] END OF FILE */
