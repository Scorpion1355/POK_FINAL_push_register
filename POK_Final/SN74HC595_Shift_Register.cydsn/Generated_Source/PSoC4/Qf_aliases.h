/*******************************************************************************
* File Name: Qf.h  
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

#if !defined(CY_PINS_Qf_ALIASES_H) /* Pins Qf_ALIASES_H */
#define CY_PINS_Qf_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define Qf_0			(Qf__0__PC)
#define Qf_0_PS		(Qf__0__PS)
#define Qf_0_PC		(Qf__0__PC)
#define Qf_0_DR		(Qf__0__DR)
#define Qf_0_SHIFT	(Qf__0__SHIFT)
#define Qf_0_INTR	((uint16)((uint16)0x0003u << (Qf__0__SHIFT*2u)))

#define Qf_INTR_ALL	 ((uint16)(Qf_0_INTR))


#endif /* End Pins Qf_ALIASES_H */


/* [] END OF FILE */
