/*******************************************************************************
* File Name: Qa.h  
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

#if !defined(CY_PINS_Qa_ALIASES_H) /* Pins Qa_ALIASES_H */
#define CY_PINS_Qa_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qa_0			(Qa__0__PC)
#define Qa_0_PS		(Qa__0__PS)
#define Qa_0_PC		(Qa__0__PC)
#define Qa_0_DR		(Qa__0__DR)
#define Qa_0_SHIFT	(Qa__0__SHIFT)
#define Qa_0_INTR	((uint16)((uint16)0x0003u << (Qa__0__SHIFT*2u)))

#define Qa_INTR_ALL	 ((uint16)(Qa_0_INTR))


#endif /* End Pins Qa_ALIASES_H */


/* [] END OF FILE */
