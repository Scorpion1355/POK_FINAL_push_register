/*******************************************************************************
* File Name: Qd.h  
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

#if !defined(CY_PINS_Qd_ALIASES_H) /* Pins Qd_ALIASES_H */
#define CY_PINS_Qd_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qd_0			(Qd__0__PC)
#define Qd_0_PS		(Qd__0__PS)
#define Qd_0_PC		(Qd__0__PC)
#define Qd_0_DR		(Qd__0__DR)
#define Qd_0_SHIFT	(Qd__0__SHIFT)
#define Qd_0_INTR	((uint16)((uint16)0x0003u << (Qd__0__SHIFT*2u)))

#define Qd_INTR_ALL	 ((uint16)(Qd_0_INTR))


#endif /* End Pins Qd_ALIASES_H */


/* [] END OF FILE */
