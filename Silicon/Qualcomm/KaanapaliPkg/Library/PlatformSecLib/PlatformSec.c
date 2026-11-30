/**
  Copyright (c) 2011-2012, ARM Limited. All rights reserved.
  SPDX-License-Identifier: BSD-2-Clause-Patent
**/

#include <Library/PlatformSecLib.h>
#include <Library/ArmSmmuDetachLib.h>

VOID
PlatformInitialize ()
{
#if 0
  // Disabled on SM8850P (OPD2513) under Gunyah EL2: touching apps-SMMU here
  // before DXE traps/hangs SEC prior to framebuffer initialization.
  CONST UINT16 MdpStreams[] = { 0x800, 0x801, 0x804, 0x81C, 0x19A1, 0x19A2, 0x19A3, 0x19A4, 0x19A5, 0x19AB, 0x2801, 0x2C01 };
  ArmSmmuDetach (MdpStreams, ARRAY_SIZE (MdpStreams));
#endif
}
