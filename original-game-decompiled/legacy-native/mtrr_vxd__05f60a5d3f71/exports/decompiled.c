/* Ghidra 12.1.4 generated C-like pseudocode for Mtrr.vxd.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== relocation_candidate_00100230 @ 00100230 ==== 
 * signature: undefined relocation_candidate_00100230(void)
 * body: 00100230-00100246;0010024b-0010025f
 */

undefined4 relocation_candidate_00100230(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)(param_2);
  return uVar2;
}



/* ==== relocation_candidate_00100260 @ 00100260 ==== 
 * signature: undefined relocation_candidate_00100260(void)
 * body: 00100260-00100276;0010027b-0010028f
 */

undefined4 relocation_candidate_00100260(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)(param_2);
  return uVar2;
}



/* ==== VxD_service_0001 @ 00100290 ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 00100290-0010037f
 */

void VxD_service_0001(uint param_1,int param_2,uint param_3)

{
  undefined1 local_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  if ((BYTE_ARRAY_00100000[0x11] == 0) || (param_1 < 0x100000)) {
    FUN_00100482();
    return;
  }
  if ((BYTE_ARRAY_00100000[0x12] != 0) &&
     (((param_1 & 0x3fffff) != 0 || ((param_3 & 0x3fffff) != 0)))) {
    FUN_00100482();
    return;
  }
  relocation_candidate_00100490(local_3c,0,0x30);
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_1 + param_3 + -1;
  local_28 = (param_2 + (uint)CARRY4(param_1,param_3)) - (uint)(param_1 + param_3 == 0);
  FUN_00100394();
  return;
}



/* ==== FUN_00100380 @ 00100380 ==== 
 * signature: undefined FUN_00100380(void)
 * body: 00100380-00100389
 */

void FUN_00100380(void)

{
  FUN_00100482();
  return;
}



/* ==== gap_code_0010038a @ 0010038a ==== 
 * signature: undefined gap_code_0010038a(void)
 * body: 0010038a-0010038e
 * thunk to: FUN_001003b7
 */

void gap_code_0010038a(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  int iStack_4;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  if (*(char *)(unaff_EBP + -0x40) != '\0') {
    iStack_4 = unaff_EBP + -0x38;
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    sub_00100a72();
  }
  if (-1 < *(int *)(unaff_EBP + -0x38)) {
    *(undefined4 *)((int)register0x00000010 + -4) = 7;
    *(undefined4 *)((int)register0x00000010 + -8) = 1;
    *(int *)((int)register0x00000010 + -0xc) = unaff_EBP + -8;
    *(undefined4 *)((int)register0x00000010 + -0x10) = 0x1003f8;
    relocation_candidate_00100490();
    puVar2 = (undefined1 *)register0x00000010;
    if (*(char *)(unaff_EBP + -0x20) != '\0') {
      *(int *)((int)register0x00000010 + -4) = unaff_EBP + -8;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)((int)register0x00000010 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)((int)register0x00000010 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)((int)register0x00000010 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)((int)register0x00000010 + -0x14) = uVar1;
      puVar2 = (undefined1 *)((int)register0x00000010 + -0x18);
      *(int *)((int)register0x00000010 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)((int)register0x00000010 + -0x1c) = 0x100429;
      relocation_candidate_00100720();
    }
    puVar3 = puVar2;
    if (*(char *)(unaff_EBP + -0x3c) != '\0') {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -0x14) = uVar1;
      puVar3 = puVar2 + -0x18;
      *(int *)(puVar2 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar2 + -0x1c) = 0x100457;
      relocation_candidate_00100954();
    }
    if (*(char *)(unaff_EBP + -0x40) != '\0') {
      *(int *)(puVar3 + -4) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar3 + -8) = 0x10046d;
      sub_00100b34();
    }
  }
  FUN_00100482();
  return;
}



/* ==== gap_code_0010038f @ 0010038f ==== 
 * signature: undefined gap_code_0010038f(void)
 * body: 0010038f-00100393
 * thunk to: FUN_001003b7
 */

void gap_code_0010038f(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  int iStack_4;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  if (*(char *)(unaff_EBP + -0x40) != '\0') {
    iStack_4 = unaff_EBP + -0x38;
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    sub_00100a72();
  }
  if (-1 < *(int *)(unaff_EBP + -0x38)) {
    *(undefined4 *)((int)register0x00000010 + -4) = 7;
    *(undefined4 *)((int)register0x00000010 + -8) = 1;
    *(int *)((int)register0x00000010 + -0xc) = unaff_EBP + -8;
    *(undefined4 *)((int)register0x00000010 + -0x10) = 0x1003f8;
    relocation_candidate_00100490();
    puVar2 = (undefined1 *)register0x00000010;
    if (*(char *)(unaff_EBP + -0x20) != '\0') {
      *(int *)((int)register0x00000010 + -4) = unaff_EBP + -8;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)((int)register0x00000010 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)((int)register0x00000010 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)((int)register0x00000010 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)((int)register0x00000010 + -0x14) = uVar1;
      puVar2 = (undefined1 *)((int)register0x00000010 + -0x18);
      *(int *)((int)register0x00000010 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)((int)register0x00000010 + -0x1c) = 0x100429;
      relocation_candidate_00100720();
    }
    puVar3 = puVar2;
    if (*(char *)(unaff_EBP + -0x3c) != '\0') {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -0x14) = uVar1;
      puVar3 = puVar2 + -0x18;
      *(int *)(puVar2 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar2 + -0x1c) = 0x100457;
      relocation_candidate_00100954();
    }
    if (*(char *)(unaff_EBP + -0x40) != '\0') {
      *(int *)(puVar3 + -4) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar3 + -8) = 0x10046d;
      sub_00100b34();
    }
  }
  FUN_00100482();
  return;
}



/* ==== FUN_00100394 @ 00100394 ==== 
 * signature: undefined FUN_00100394(void)
 * body: 00100394-001003b6
 */

void FUN_00100394(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x44) == 0) {
    *(undefined1 *)(unaff_EBP + -0x20) = 0;
    *(undefined1 *)(unaff_EBP + -0x40) = 0;
    *(undefined1 *)(unaff_EBP + -0x3c) = 0;
    FUN_001003b7();
    return;
  }
  if (*(int *)(unaff_EBP + -0x44) == 1) {
    *(byte *)(unaff_EBP + -0x20) = BYTE_ARRAY_00100000[0x10];
    FUN_001003b7();
    return;
  }
  if (*(int *)(unaff_EBP + -0x44) != 2) {
    FUN_00100380();
    return;
  }
  *(undefined1 *)(unaff_EBP + -0x20) = 1;
  if (((uint)BYTE_ARRAY_00100000._8_4_ >> 10 & 1) == 0) {
    FUN_00100482();
    return;
  }
  FUN_001003b7();
  return;
}



/* ==== FUN_001003b7 @ 001003b7 ==== 
 * signature: undefined FUN_001003b7(void)
 * body: 001003b7-00100481
 */

void FUN_001003b7(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  int iStack_4;
  
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  if (*(char *)(unaff_EBP + -0x40) != '\0') {
    iStack_4 = unaff_EBP + -0x38;
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    sub_00100a72();
  }
  if (-1 < *(int *)(unaff_EBP + -0x38)) {
    *(undefined4 *)((int)register0x00000010 + -4) = 7;
    *(undefined4 *)((int)register0x00000010 + -8) = 1;
    *(int *)((int)register0x00000010 + -0xc) = unaff_EBP + -8;
    *(undefined4 *)((int)register0x00000010 + -0x10) = 0x1003f8;
    relocation_candidate_00100490();
    puVar2 = (undefined1 *)register0x00000010;
    if (*(char *)(unaff_EBP + -0x20) != '\0') {
      *(int *)((int)register0x00000010 + -4) = unaff_EBP + -8;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)((int)register0x00000010 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)((int)register0x00000010 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)((int)register0x00000010 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)((int)register0x00000010 + -0x14) = uVar1;
      puVar2 = (undefined1 *)((int)register0x00000010 + -0x18);
      *(int *)((int)register0x00000010 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)((int)register0x00000010 + -0x1c) = 0x100429;
      relocation_candidate_00100720();
    }
    puVar3 = puVar2;
    if (*(char *)(unaff_EBP + -0x3c) != '\0') {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -0x14) = uVar1;
      puVar3 = puVar2 + -0x18;
      *(int *)(puVar2 + -0x18) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar2 + -0x1c) = 0x100457;
      relocation_candidate_00100954();
    }
    if (*(char *)(unaff_EBP + -0x40) != '\0') {
      *(int *)(puVar3 + -4) = unaff_EBP + -0x38;
      *(undefined4 *)(puVar3 + -8) = 0x10046d;
      sub_00100b34();
    }
  }
  FUN_00100482();
  return;
}



/* ==== FUN_00100482 @ 00100482 ==== 
 * signature: undefined FUN_00100482(void)
 * body: 00100482-00100488
 */

void FUN_00100482(void)

{
  return;
}



/* ==== relocation_candidate_00100490 @ 00100490 ==== 
 * signature: undefined relocation_candidate_00100490(void)
 * body: 00100490-001004e7
 */

uint * relocation_candidate_00100490(uint *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_3 == 0) {
    return param_1;
  }
  uVar1 = (uint)param_2;
  puVar4 = param_1;
  if (3 < param_3) {
    uVar2 = -(int)param_1 & 3;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = param_3 - uVar2;
      do {
        *(byte *)puVar4 = param_2;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    param_3 = uVar3 & 3;
    uVar3 = uVar3 >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (param_3 == 0) {
        return param_1;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return param_1;
}



/* ==== sub_001004f0 @ 001004f0 ==== 
 * signature: undefined sub_001004f0(void)
 * body: 001004f0-00100526;00100568-0010058c;00100590-00100598;0010059c-001005bf;00100608-00100632;00100634-0010063d
 */

undefined4 * __regparm2
sub_001004f0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_4 < param_3) && (param_3 < (undefined4 *)((int)param_4 + param_5))) {
    param_4 = (undefined4 *)((int)param_4 + param_5);
    puVar3 = (undefined4 *)((int)param_3 + param_5);
    if (((uint)puVar3 & 3) == 0) {
      uVar1 = param_5 >> 2;
      while( true ) {
        puVar3 = puVar3 + -1;
        param_4 = param_4 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar3 = *param_4;
      }
      switch(param_5 & 3) {
      case 1:
relocation_candidate_001005f8:
        *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)param_4 + 3);
        return param_3;
      case 2:
relocation_candidate_001005e8:
        *(undefined2 *)((int)puVar3 + 2) = *(undefined2 *)((int)param_4 + 2);
        return param_3;
      case 3:
relocation_candidate_001005d0:
        *(undefined2 *)((int)puVar3 + 2) = *(undefined2 *)((int)param_4 + 2);
        *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_4 + 1);
        return param_3;
      }
    }
    else {
      puVar2 = (undefined1 *)((int)param_4 + -1);
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      if (param_5 < 0xd) {
        for (; param_5 != 0; param_5 = param_5 - 1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + -1;
          puVar4 = puVar4 + -1;
        }
        return param_3;
      }
      uVar1 = -param_2 & 3;
      param_5 = param_5 - uVar1;
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + -1;
        puVar4 = puVar4 + -1;
      }
      param_4 = (undefined4 *)(puVar2 + -3);
      puVar3 = (undefined4 *)(puVar4 + -3);
      for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_4;
        param_4 = param_4 + -1;
        puVar3 = puVar3 + -1;
      }
      switch(param_5 & 3) {
      case 1:
        goto relocation_candidate_001005f8;
      case 2:
        goto relocation_candidate_001005e8;
      case 3:
        goto relocation_candidate_001005d0;
      }
    }
    return param_3;
  }
  puVar3 = param_3;
  if (((uint)param_3 & 3) == 0) {
    for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(param_5 & 3) {
    case 1:
relocation_candidate_0010055c:
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      return param_3;
    case 2:
relocation_candidate_0010054c:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      return param_3;
    case 3:
relocation_candidate_00100538:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_4 + 2);
      return param_3;
    }
  }
  else {
    if (param_5 < 0xd) {
      for (; param_5 != 0; param_5 = param_5 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      return param_3;
    }
    uVar1 = -(int)param_3 & 3;
    param_5 = param_5 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(param_5 & 3) {
    case 1:
      goto relocation_candidate_0010055c;
    case 2:
      goto relocation_candidate_0010054c;
    case 3:
      goto relocation_candidate_00100538;
    }
  }
  return param_3;
}



/* ==== relocation_candidate_00100538 @ 00100538 ==== 
 * signature: undefined relocation_candidate_00100538(void)
 * body: 00100538-0010054a
 */

undefined4 relocation_candidate_00100538(void)

{
  int unaff_EBP;
  undefined2 *unaff_ESI;
  undefined2 *unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *unaff_EDI = *unaff_ESI;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_0010054c @ 0010054c ==== 
 * signature: undefined relocation_candidate_0010054c(void)
 * body: 0010054c-00100558
 */

undefined4 relocation_candidate_0010054c(void)

{
  int unaff_EBP;
  undefined2 *unaff_ESI;
  undefined2 *unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_0010055c @ 0010055c ==== 
 * signature: undefined relocation_candidate_0010055c(void)
 * body: 0010055c-0010055f
 */

undefined4 relocation_candidate_0010055c(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_00100560 @ 00100560 ==== 
 * signature: undefined relocation_candidate_00100560(void)
 * body: 00100560-00100566
 */

undefined4 relocation_candidate_00100560(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_001005d0 @ 001005d0 ==== 
 * signature: undefined relocation_candidate_001005d0(void)
 * body: 001005d0-001005e5
 */

undefined4 relocation_candidate_001005d0(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_001005e8 @ 001005e8 ==== 
 * signature: undefined relocation_candidate_001005e8(void)
 * body: 001005e8-001005f7
 */

undefined4 relocation_candidate_001005e8(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_001005f8 @ 001005f8 ==== 
 * signature: undefined relocation_candidate_001005f8(void)
 * body: 001005f8-001005fd
 */

undefined4 relocation_candidate_001005f8(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== relocation_candidate_001005fe @ 001005fe ==== 
 * signature: undefined relocation_candidate_001005fe(void)
 * body: 001005fe-00100605
 */

undefined4 relocation_candidate_001005fe(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== sub_00100640 @ 00100640 ==== 
 * signature: undefined sub_00100640(void)
 * body: 00100640-00100673
 */

longlong sub_00100640(uint param_1,int param_2,uint param_3,int param_4)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== sub_00100680 @ 00100680 ==== 
 * signature: undefined sub_00100680(void)
 * body: 00100680-0010069e
 */

longlong __regparm3 sub_00100680(uint param_1,int param_2,byte param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0x3f < param_3) {
    return 0;
  }
  if (param_3 < 0x20) {
    return CONCAT44(param_2 << (param_3 & 0x1f) | param_1 >> 0x20 - (param_3 & 0x1f),
                    param_1 << (param_3 & 0x1f));
  }
  return (ulonglong)(param_1 << (param_3 & 0x1f)) << 0x20;
}



/* ==== sub_001006a0 @ 001006a0 ==== 
 * signature: undefined sub_001006a0(void)
 * body: 001006a0-001006be
 */

ulonglong __regparm3 sub_001006a0(uint param_1,uint param_2,byte param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0x3f < param_3) {
    return 0;
  }
  if (param_3 < 0x20) {
    return CONCAT44(param_2 >> (param_3 & 0x1f),
                    param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_3 & 0x1f));
}



/* ==== relocation_candidate_00100720 @ 00100720 ==== 
 * signature: undefined relocation_candidate_00100720(void)
 * body: 00100720-00100953
 */

undefined1
relocation_candidate_00100720
          (undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_10;
  uint local_c;
  uint *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar4 = &stack0xffffffe4;
  local_10 = 0;
  local_8 = (uint *)BYTE_ARRAY_00100000._24_4_;
  for (local_c = 0; local_c < BYTE_ARRAY_00100000[0x13]; local_c = local_c + 1) {
    if (*(char *)((uint)(byte)local_8[4] + param_6) != '\0') {
      if ((param_3 < local_8[1]) || ((param_3 <= local_8[1] && (param_2 <= *local_8)))) {
        if ((local_8[1] <= param_5) && ((local_8[1] < param_5 || (*local_8 <= param_4)))) {
          if ((param_5 < local_8[3]) || ((param_5 <= local_8[3] && (param_4 < local_8[2])))) {
            *local_8 = param_4 + 1;
            local_8[1] = param_5 + (0xfffffffe < param_4);
          }
          else {
            local_10 = 1;
            BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] - 1;
            puVar2 = (uint *)((uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_);
            uVar1 = puVar2[1];
            *local_8 = *puVar2;
            local_8[1] = uVar1;
            iVar3 = (uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_;
            uVar1 = *(uint *)(iVar3 + 0xc);
            local_8[2] = *(uint *)(iVar3 + 8);
            local_8[3] = uVar1;
            *(undefined1 *)(local_8 + 4) =
                 *(undefined1 *)
                  (BYTE_ARRAY_00100000._24_4_ + 0x10 + (uint)BYTE_ARRAY_00100000[0x13] * 0x18);
            local_c = local_c - 1;
            local_8 = local_8 + -6;
          }
        }
      }
      else {
        if ((param_3 <= local_8[3]) && ((local_8[3] != param_3 || (param_2 <= local_8[2])))) {
          if ((local_8[3] <= param_5) && ((local_8[3] < param_5 || (local_8[2] <= param_4)))) {
            local_8[2] = param_2 - 1;
            local_8[3] = param_3 - (param_2 == 0);
          }
        }
        if ((param_5 <= local_8[3]) && ((local_8[3] != param_5 || (param_4 < local_8[2])))) {
          local_10 = 1;
          *(uint *)(puVar4 + -4) = CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[4]);
          uVar1 = local_8[2];
          *(uint *)(puVar4 + -8) = local_8[3];
          *(uint *)(puVar4 + -0xc) = uVar1;
          *(uint *)(puVar4 + -0x10) = param_5 + (0xfffffffe < param_4);
          *(uint *)(puVar4 + -0x14) = param_4 + 1;
          *(undefined4 *)(puVar4 + -0x18) = param_1;
          *(undefined4 *)(puVar4 + -0x1c) = 0x100844;
          relocation_candidate_00100954();
          local_8[2] = param_2 - 1;
          local_8[3] = param_3 - (param_2 == 0);
          puVar4 = puVar4 + -0x18;
        }
      }
    }
    local_8 = local_8 + 6;
  }
  return local_10;
}



/* ==== relocation_candidate_00100954 @ 00100954 ==== 
 * signature: undefined relocation_candidate_00100954(void)
 * body: 00100954-00100a71
 */

void relocation_candidate_00100954
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = BYTE_ARRAY_00100000._24_4_;
  if (BYTE_ARRAY_00100000[0x14] <= BYTE_ARRAY_00100000[0x13]) {
    iVar2 = ((uint)BYTE_ARRAY_00100000[0x14] * 3 + 0xc) * 8;
    iVar3 = relocation_candidate_00100230(iVar2,0);
    if (iVar3 == 0) {
      *param_1 = 0xc000009a;
      return;
    }
    relocation_candidate_00100490(iVar3,0,iVar2);
    sub_001004f0(iVar3,uVar1,(uint)BYTE_ARRAY_00100000[0x14] * 0x18);
    BYTE_ARRAY_00100000[0x14] = BYTE_ARRAY_00100000[0x14] + 4;
    BYTE_ARRAY_00100000._24_4_ = iVar3;
    relocation_candidate_00100260(uVar1,0);
  }
  puVar4 = (undefined4 *)((uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  iVar2 = (uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_;
  *(undefined4 *)(iVar2 + 8) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = param_5;
  *(undefined1 *)(BYTE_ARRAY_00100000._24_4_ + 0x10 + (uint)BYTE_ARRAY_00100000[0x13] * 0x18) =
       param_6;
  BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] + 1;
  return;
}



/* ==== sub_00100a72 @ 00100a72 ==== 
 * signature: undefined sub_00100a72(void)
 * body: 00100a72-00100b33
 */

void sub_00100a72(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = ((BYTE_ARRAY_00100000._8_4_ & 0xff) + 1) * 0x10;
  uVar2 = relocation_candidate_00100230(iVar1,0);
  param_1[7] = uVar2;
  if (param_1[7] == 0) {
    *param_1 = 0xc000009a;
  }
  else {
    relocation_candidate_00100490(param_1[7],0,iVar1);
    uVar3 = (uint)BYTE_ARRAY_00100000[0x13];
    *(byte *)(param_1 + 8) = BYTE_ARRAY_00100000[0x13];
    uVar2 = relocation_candidate_00100230(uVar3 * 0x18,0);
    param_1[9] = uVar2;
    if (param_1[9] == 0) {
      *param_1 = 0xc000009a;
    }
    else {
      sub_001004f0(param_1[9],BYTE_ARRAY_00100000._24_4_,uVar3 * 0x18);
    }
  }
  return;
}



/* ==== sub_00100b34 @ 00100b34 ==== 
 * signature: undefined sub_00100b34(void)
 * body: 00100b34-001012d4
 */

/* WARNING: Removing unreachable block (ram,0x00101076) */
/* WARNING: Removing unreachable block (ram,0x0010102b) */
/* WARNING: Removing unreachable block (ram,0x001011b4) */

void sub_00100b34(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  bool bVar12;
  byte bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  uint auStack_b0 [9];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  undefined1 local_5c [8];
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  undefined1 local_3c;
  uint local_38;
  undefined4 local_34;
  uint *local_30;
  uint local_2c [6];
  int local_14;
  uint local_10;
  int local_c;
  char local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar13 = 0;
  puVar7 = &stack0xffffff74;
  for (local_54 = 0; local_54 < BYTE_ARRAY_00100000[0x13]; local_54 = local_54 + 1) {
    local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
    local_3c = (char)local_30[4] != '\0';
    if ((bool)local_3c) {
      uVar2 = *local_30;
      *local_30 = uVar2 + 0xfff & 0xfffff000;
      local_30[1] = (local_30[1] + (uint)(0xffffefff < uVar2)) - (uint)(uVar2 == 0xfffff000);
      uVar2 = local_30[2];
      uVar3 = uVar2 + 1 & 0xfffff000;
      local_30[2] = uVar3 - 1;
      local_30[3] = (local_30[3] + (uint)(0xfffffffe < uVar2)) - (uint)(uVar3 == 0);
    }
    else {
      *local_30 = *local_30 & 0xfffff000;
      local_30[1] = local_30[1];
      uVar2 = local_30[2];
      uVar3 = uVar2 + 0x1000 & 0xfffff000;
      local_30[2] = uVar3 - 1;
      local_30[3] = (local_30[3] + (uint)(0xffffefff < uVar2)) - (uint)(uVar3 == 0);
    }
  }
  do {
    local_8 = '\0';
    for (local_54 = 0; local_54 < BYTE_ARRAY_00100000[0x13]; local_54 = local_54 + 1) {
      local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
      local_40 = local_54;
      while (local_40 = local_40 + 1, local_40 < BYTE_ARRAY_00100000[0x13]) {
        puVar1 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
        uVar2 = puVar1[1];
        if ((uVar2 <= local_30[1]) && ((uVar2 < local_30[1] || (*puVar1 < *local_30)))) {
          puVar1 = local_30;
          puVar11 = local_2c;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
          puVar1 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
          puVar11 = local_30;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
          puVar1 = local_2c;
          puVar11 = (uint *)(local_40 * 0x18 + BYTE_ARRAY_00100000._24_4_);
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar1;
            puVar1 = puVar1 + (uint)bVar13 * -2 + 1;
            puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
          }
        }
      }
    }
    local_54 = 0;
    while( true ) {
      if ((BYTE_ARRAY_00100000[0x13] - 1 <= local_54) || (local_8 != '\0')) break;
      local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
      local_78 = local_30[2] + 1;
      local_74 = local_30[3] + (uint)(0xfffffffe < local_30[2]);
      if ((local_74 <= local_30[3]) && ((local_30[3] != local_74 || (local_78 < local_30[2])))) {
        local_78 = local_30[2];
        local_74 = local_30[3];
      }
      puVar8 = puVar7;
      if ((local_74 < local_30[7]) ||
         (((local_74 <= local_30[7] && (local_78 < local_30[6])) ||
          ((char)local_30[10] != (char)local_30[4])))) {
        if ((local_30[7] <= local_74) && ((local_30[7] < local_74 || (local_30[6] < local_78)))) {
          *(uint **)(puVar7 + -4) = local_30 + 6;
          *(undefined4 *)(puVar7 + -8) = 0x100e72;
          uVar2 = sub_001012d5();
          *(uint **)(puVar7 + -8) = local_30;
          *(undefined4 *)(puVar7 + -0xc) = 0x100e7d;
          uVar3 = sub_001012d5();
          local_40 = (uint)(uVar3 <= uVar2);
          *(undefined4 *)(puVar7 + -0xc) = 7;
          *(undefined4 *)(puVar7 + -0x10) = 0;
          *(undefined1 **)(puVar7 + -0x14) = local_5c;
          *(undefined4 *)(puVar7 + -0x18) = 0x100ea5;
          relocation_candidate_00100490();
          local_5c[(byte)local_30[(local_40 ^ 1) * 6 + 4]] = 1;
          if ((local_30[9] < local_30[3]) ||
             ((local_30[9] == local_30[3] && (local_30[8] <= local_30[2])))) {
            local_80 = local_30[8];
            local_7c = local_30[9];
          }
          else {
            local_80 = local_30[2];
            local_7c = local_30[3];
          }
          *(undefined1 **)(puVar7 + -0xc) = local_5c;
          *(uint *)(puVar7 + -0x10) = local_7c;
          *(uint *)(puVar7 + -0x14) = local_80;
          uVar2 = local_30[6];
          *(uint *)(puVar7 + -0x18) = local_30[7];
          *(uint *)(puVar7 + -0x1c) = uVar2;
          puVar8 = puVar7 + -0x20;
          *(int **)(puVar7 + -0x20) = param_1;
          *(undefined4 *)(puVar7 + -0x24) = 0x100f30;
          local_8 = relocation_candidate_00100720();
        }
      }
      else {
        if ((local_30[3] <= local_30[9]) &&
           ((local_30[9] != local_30[3] || (local_30[2] < local_30[8])))) {
          local_30[2] = local_30[8];
          local_30[3] = local_30[9];
        }
        if (local_54 + 2 < (uint)BYTE_ARRAY_00100000[0x13]) {
          *(uint *)(puVar7 + -4) = ((BYTE_ARRAY_00100000[0x13] - local_54) * 3 + -6) * 8;
          *(uint **)(puVar7 + -8) = local_30 + 0xc;
          *(uint **)(puVar7 + -0xc) = local_30 + 6;
          *(undefined4 *)(puVar7 + -0x10) = 0x100e2b;
          sub_001004f0();
        }
        BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] - 1;
        local_54 = local_54 - 1;
      }
      local_54 = local_54 + 1;
      puVar7 = puVar8;
    }
  } while (local_8 != '\0');
  local_14 = param_1[7];
  local_70 = 0;
  for (local_54 = 0; (-1 < *param_1 && (local_54 < BYTE_ARRAY_00100000[0x13]));
      local_54 = local_54 + 1) {
    local_30 = (uint *)(BYTE_ARRAY_00100000._24_4_ + local_54 * 0x18);
    local_48 = *(longlong *)local_30;
    uVar2 = local_30[2] - *local_30;
    local_10 = uVar2 + 1;
    local_c = ((local_30[3] - local_30[1]) - (uint)(local_30[2] < *local_30)) +
              (uint)(0xfffffffe < uVar2);
    uVar2 = local_70;
    while ((local_70 = uVar2, local_c != 0 || (local_10 != 0))) {
      if (local_48 == 0) {
        uVar16 = CONCAT44(local_c,local_10);
        puVar8 = puVar7;
      }
      else {
        puVar8 = puVar7 + -8;
        *(longlong *)(puVar7 + -8) = local_48;
        *(undefined4 *)(puVar7 + -0xc) = 0x101002;
        sub_00101432();
        *(undefined4 *)(puVar7 + -0xc) = 0x101010;
        uVar16 = sub_00100680();
      }
      if (CONCAT44(local_c,local_10) < uVar16) {
        uVar16 = CONCAT44(local_c,local_10);
      }
      *(ulonglong *)(puVar8 + -8) = uVar16;
      *(undefined4 *)(puVar8 + -0xc) = 0x10104d;
      sub_00101495();
      *(undefined4 *)(puVar8 + -0xc) = 0x10105b;
      uVar14 = sub_00100680();
      if (uVar14 < uVar16) {
        uVar16 = uVar14;
      }
      local_68 = (int)(uVar16 >> 0x20);
      local_6c = (uint)uVar16;
      *(longlong *)(local_70 * 0x10 + local_14) = local_48;
      *(uint *)(local_70 * 0x10 + local_14) =
           (uint)(byte)local_30[4] | *(uint *)(local_70 * 0x10 + local_14) & 0xffffff00;
      puVar10 = puVar8 + -0x10;
      *(ulonglong *)(puVar8 + -0x10) = uVar16;
      *(undefined4 *)(puVar8 + -0x14) = 0x1010d3;
      uVar15 = sub_001013cc();
      *(undefined8 *)(local_70 * 0x10 + local_14 + 8) = uVar15;
      *(uint *)(local_70 * 0x10 + 8 + local_14) = *(uint *)(local_70 * 0x10 + 8 + local_14) | 0x800;
      uVar2 = local_70 + 1;
      local_48 = uVar16 + local_48;
      bVar12 = local_10 < local_6c;
      local_10 = local_10 - local_6c;
      local_c = (local_c + (-(uint)(local_6c != 0) - local_68) + (uint)(local_6c != 0)) -
                (uint)bVar12;
      puVar7 = puVar8 + -0x10;
      if ((BYTE_ARRAY_00100000._8_4_ & 0xff) < uVar2) {
        local_64 = 0;
        local_60 = 0x20;
        uVar16 = local_50;
        for (local_40 = 0; local_50 = uVar16, local_40 < uVar2; local_40 = local_40 + 1) {
          if (*(char *)(local_40 * 0x10 + local_14) == '\x01') {
            iVar4 = local_40 * 0x10 + local_14;
            uVar3 = *(uint *)(iVar4 + 8);
            *(uint *)(puVar10 + -4) = *(uint *)(iVar4 + 0xc) & 0xf;
            puVar9 = puVar10 + -8;
            *(uint *)(puVar10 + -8) = uVar3 & 0xfffff000;
            *(undefined4 *)(puVar10 + -0xc) = 0x101199;
            uVar16 = relocation_candidate_0010137a();
            puVar10 = puVar10 + -8;
            if (uVar16 < CONCAT44(local_60,local_64)) {
              local_38 = local_40;
              local_34 = 0;
              local_64 = local_10;
              local_60 = local_c;
              puVar10 = puVar9;
            }
          }
        }
        if ((local_60 == 0x20) && (local_64 == 0)) {
          *param_1 = -0x3fffff66;
          local_10 = 0;
          local_c = 0;
          puVar7 = puVar10;
        }
        else {
          puVar6 = (undefined4 *)(uVar2 * 0x10 + local_14);
          *(undefined4 *)(puVar10 + -4) = 0;
          *(undefined4 *)(puVar10 + -8) = 0x10;
          *(undefined4 *)(puVar10 + -0xc) = local_34;
          puVar7 = puVar10 + -0x10;
          *(uint *)(puVar10 + -0x10) = local_38;
          *(undefined4 *)(puVar10 + -0x14) = 0x101225;
          iVar4 = sub_00100640();
          puVar5 = (undefined4 *)(local_14 + iVar4);
          *puVar5 = *puVar6;
          puVar5[1] = puVar6[1];
          puVar5[2] = puVar6[2];
          puVar5[3] = puVar6[3];
          uVar2 = local_70;
        }
      }
    }
  }
  if (*param_1 < 0) {
    if (param_1[9] != 0) {
      BYTE_ARRAY_00100000[0x13] = *(byte *)(param_1 + 8);
      *(uint *)(puVar7 + -4) = (uint)BYTE_ARRAY_00100000[0x13] * 0x18;
      *(int *)(puVar7 + -8) = param_1[9];
      *(undefined4 *)(puVar7 + -0xc) = BYTE_ARRAY_00100000._24_4_;
      *(undefined4 *)(puVar7 + -0x10) = 0x1012af;
      sub_001004f0();
    }
  }
  else {
    param_1[10] = BYTE_ARRAY_00100000._8_4_ & 0xff;
    *(int **)(puVar7 + -4) = param_1;
    *(undefined4 *)(puVar7 + -8) = 0x101272;
    sub_001014fd();
    puVar7 = puVar7 + -4;
  }
  *(undefined4 *)(puVar7 + -4) = 0;
  *(int *)(puVar7 + -8) = param_1[9];
  *(undefined4 *)(puVar7 + -0xc) = 0x1012c0;
  relocation_candidate_00100260();
  *(undefined4 *)(puVar7 + -0xc) = 0;
  *(int *)(puVar7 + -0x10) = param_1[7];
  *(undefined4 *)(puVar7 + -0x14) = 0x1012ce;
  relocation_candidate_00100260();
  return;
}



/* ==== sub_001012d5 @ 001012d5 ==== 
 * signature: undefined sub_001012d5(void)
 * body: 001012d5-001012ed
 */

void sub_001012d5(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  FUN_0010133b();
  return;
}



/* ==== relocation_candidate_001012ee @ 001012ee ==== 
 * signature: undefined relocation_candidate_001012ee(void)
 * body: 001012ee-001012f9
 */

void relocation_candidate_001012ee(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 5;
  FUN_0010136b();
  return;
}



/* ==== relocation_candidate_001012fa @ 001012fa ==== 
 * signature: undefined relocation_candidate_001012fa(void)
 * body: 001012fa-00101305
 */

void relocation_candidate_001012fa(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 4;
  FUN_0010136b();
  return;
}



/* ==== relocation_candidate_00101306 @ 00101306 ==== 
 * signature: undefined relocation_candidate_00101306(void)
 * body: 00101306-00101311
 */

void relocation_candidate_00101306(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 3;
  FUN_0010136b();
  return;
}



/* ==== relocation_candidate_00101312 @ 00101312 ==== 
 * signature: undefined relocation_candidate_00101312(void)
 * body: 00101312-0010131d
 */

void relocation_candidate_00101312(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_0010136b();
  return;
}



/* ==== relocation_candidate_0010131e @ 0010131e ==== 
 * signature: undefined relocation_candidate_0010131e(void)
 * body: 0010131e-00101329
 */

void relocation_candidate_0010131e(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0010136b();
  return;
}



/* ==== relocation_candidate_0010132a @ 0010132a ==== 
 * signature: undefined relocation_candidate_0010132a(void)
 * body: 0010132a-00101335
 */

void relocation_candidate_0010132a(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0010136b();
  return;
}



/* ==== gap_code_00101336 @ 00101336 ==== 
 * signature: undefined gap_code_00101336(void)
 * body: 00101336-0010133a
 * thunk to: FUN_0010136b
 */

undefined4 gap_code_00101336(void)

{
  int unaff_EBP;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0010133b @ 0010133b ==== 
 * signature: undefined FUN_0010133b(void)
 * body: 0010133b-0010134e
 */

void FUN_0010133b(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  switch(*(undefined4 *)(unaff_EBP + -8)) {
  case 0:
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_0010136b();
    return;
  case 1:
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_0010136b();
    return;
  default:
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0010136b();
    return;
  case 4:
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_0010136b();
    return;
  case 5:
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_0010136b();
    return;
  case 6:
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_0010136b();
    return;
  }
}



/* ==== FUN_0010136b @ 0010136b ==== 
 * signature: undefined FUN_0010136b(void)
 * body: 0010136b-00101379
 */

undefined4 FUN_0010136b(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== relocation_candidate_0010137a @ 0010137a ==== 
 * signature: undefined relocation_candidate_0010137a(void)
 * body: 0010137a-0010139f
 */

void relocation_candidate_0010137a(int param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_2 == 0) && (param_1 == 0)) {
    FUN_001013c5();
    return;
  }
  sub_00101432(param_1,param_2);
  sub_00100680();
  FUN_001013c5();
  return;
}



/* ==== gap_code_001013a0 @ 001013a0 ==== 
 * signature: undefined gap_code_001013a0(void)
 * body: 001013a0-001013a4
 * thunk to: FUN_001013c5
 */

void gap_code_001013a0(void)

{
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  return;
}



/* ==== FUN_001013a5 @ 001013a5 ==== 
 * signature: undefined FUN_001013a5(void)
 * body: 001013a5-001013c4
 */

void FUN_001013a5(void)

{
  int unaff_EBP;
  
  sub_00101432(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
  sub_00100680();
  FUN_001013c5();
  return;
}



/* ==== FUN_001013c5 @ 001013c5 ==== 
 * signature: undefined FUN_001013c5(void)
 * body: 001013c5-001013cb
 */

void FUN_001013c5(void)

{
  return;
}



/* ==== sub_001013cc @ 001013cc ==== 
 * signature: undefined sub_001013cc(void)
 * body: 001013cc-001013ff
 */

void sub_001013cc(int param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_2 == 0x10) && (param_1 == 0)) {
    FUN_0010142b();
    return;
  }
  sub_00101432(param_1,param_2);
  sub_00100680();
  FUN_0010142b();
  return;
}



/* ==== gap_code_00101400 @ 00101400 ==== 
 * signature: undefined gap_code_00101400(void)
 * body: 00101400-00101404
 * thunk to: FUN_0010142b
 */

void gap_code_00101400(void)

{
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  return;
}



/* ==== FUN_00101405 @ 00101405 ==== 
 * signature: undefined FUN_00101405(void)
 * body: 00101405-0010142a
 */

void FUN_00101405(void)

{
  int unaff_EBP;
  
  sub_00101432(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
  sub_00100680();
  FUN_0010142b();
  return;
}



/* ==== FUN_0010142b @ 0010142b ==== 
 * signature: undefined FUN_0010142b(void)
 * body: 0010142b-00101431
 */

void FUN_0010142b(void)

{
  return;
}



/* ==== sub_00101432 @ 00101432 ==== 
 * signature: undefined sub_00101432(void)
 * body: 00101432-00101494
 */

int sub_00101432(uint param_1,uint param_2)

{
  uint uVar1;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0;
  for (; (char)param_1 == '\0'; param_1 = param_1 >> 8 | uVar1) {
    local_8 = local_8 + 8;
    uVar1 = param_2 << 0x18;
    param_2 = param_2 >> 8;
  }
  return (char)BYTE_ARRAY_00100000[(param_1 & 0xff) + 0x20] + local_8;
}



/* ==== sub_00101495 @ 00101495 ==== 
 * signature: undefined sub_00101495(void)
 * body: 00101495-001014fc
 */

int sub_00101495(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x38;
  for (; param_2._3_1_ == '\0'; param_2 = param_2 << 8 | uVar1) {
    local_8 = local_8 + -8;
    uVar1 = param_1 >> 0x18;
    param_1 = param_1 << 8;
  }
  iVar2 = sub_001006a0();
  return (char)BYTE_ARRAY_00100000[iVar2 + 0x120] + local_8;
}



/* ==== sub_001014fd @ 001014fd ==== 
 * signature: undefined sub_001014fd(void)
 * body: 001014fd-00101609
 */

undefined4 sub_001014fd(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint local_18;
  undefined4 local_14;
  uint local_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x14) * 0x800 |
              (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
              (uint)((int)&local_18 < 0) * 0x80 |
              (uint)(&stack0x00000000 == (undefined1 *)0x18) * 0x40 | (uint)(in_AF & 1) * 0x10 |
              (uint)((POPCOUNT((uint)&local_18 & 0xff) & 1U) == 0) * 4 |
              (uint)(&stack0xfffffffc < (undefined1 *)0x14) | (uint)(in_ID & 1) * 0x200000 |
              (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
              (uint)(in_AC & 1) * 0x40000;
  uStack_2c = 0x10153b;
  uVar5 = relocation_candidate_0010161e();
  uStack_2c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_30 = (uint)uVar5 & 0xfffff7ff;
  uStack_34 = 0x2ff;
  local_18 = uStack_30;
  local_14 = uStack_2c;
  sub_00101621();
  puVar4 = &uStack_34;
  for (local_c = 0; local_c < *(uint *)(param_1 + 0x28); local_c = local_c + 1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + local_c * 0x10);
    uVar1 = *puVar2;
    *(undefined4 *)((int)puVar4 + -4) = puVar2[1];
    *(undefined4 *)((int)puVar4 + -8) = uVar1;
    *(uint *)((int)puVar4 + -0xc) = local_c * 2 + 0x200;
    *(undefined4 *)((int)puVar4 + -0x10) = 0x10159d;
    sub_00101621();
    iVar3 = *(int *)(param_1 + 0x1c) + local_c * 0x10;
    uVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)puVar4 + -0x10) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)puVar4 + -0x14) = uVar1;
    *(uint *)((int)puVar4 + -0x18) = local_c * 2 + 0x201;
    *(undefined4 *)((int)puVar4 + -0x1c) = 0x1015c5;
    sub_00101621();
    puVar4 = (undefined4 *)((int)puVar4 + -0x18);
  }
  local_18 = local_18 | 0x800;
  *(undefined4 *)((int)puVar4 + -4) = local_14;
  *(uint *)((int)puVar4 + -8) = local_18;
  *(undefined4 *)((int)puVar4 + -0xc) = 0x2ff;
  *(undefined4 *)((int)puVar4 + -0x10) = 0x1015ef;
  sub_00101621();
  return 0;
}



/* ==== VxD_control @ 0010160c ==== 
 * signature: undefined VxD_control(void)
 * body: 0010160c-00101616
 */

/* WARNING: Removing unreachable block (ram,0x002004a5) */
/* WARNING: Removing unreachable block (ram,0x0020047f) */

uint __regparm3 VxD_control(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 1) {
    uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
            0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
            (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
            (uint)(in_AC & 1) * 0x40000;
    uVar3 = uVar4 ^ 0x200000;
    uVar3 = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x200) != 0) * 0x200 |
            (uint)((uVar3 & 0x100) != 0) * 0x100 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
            (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 |
            (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000;
    if (uVar4 != uVar3) {
      iVar1 = cpuid_basic_info(0);
      if (((*(int *)(iVar1 + 4) == 0x756e6547) && (*(int *)(iVar1 + 0xc) == 0x6c65746e)) &&
         (*(int *)(iVar1 + 8) == 0x49656e69)) {
        BYTE_ARRAY_00100718[4] = 1;
      }
      puVar2 = (uint *)cpuid_Version_info(1);
      uVar3 = *puVar2;
      BYTE_ARRAY_00100718._0_4_ = puVar2[2];
      if ((BYTE_ARRAY_00100718._0_4_ & 0x1020) == 0x1020) {
        uVar3 = sub_00200000();
      }
    }
    return uVar3;
  }
  return param_1;
}



/* ==== VxD_service_0000 @ 00101617 ==== 
 * signature: undefined VxD_service_0000(void)
 * body: 00101617-0010161d
 */

undefined4 VxD_service_0000(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return 0x100;
}



/* ==== relocation_candidate_0010161e @ 0010161e ==== 
 * signature: undefined relocation_candidate_0010161e(void)
 * body: 0010161e-00101620
 */

undefined8 relocation_candidate_0010161e(void)

{
  undefined8 uVar1;
  undefined4 in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = rdmsr(in_ECX);
  return uVar1;
}



/* ==== sub_00101621 @ 00101621 ==== 
 * signature: undefined sub_00101621(void)
 * body: 00101621-00101631
 */

undefined8 sub_00101621(undefined4 param_1,undefined8 param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  wrmsr(param_1,param_2);
  return param_2;
}



/* ==== relocation_candidate_00101632 @ 00101632 ==== 
 * signature: undefined relocation_candidate_00101632(void)
 * body: 00101632-0010166b
 */

/* WARNING: Removing unreachable block (ram,0x0010163f) */

undefined8 __regparm1 relocation_candidate_00101632(int param_1,ushort *param_2)

{
  int *piVar1;
  uint *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0) {
    piVar1 = (int *)cpuid_basic_info(0);
  }
  else if (param_1 == 1) {
    piVar1 = (int *)cpuid_Version_info(1);
  }
  else if (param_1 == 2) {
    piVar1 = (int *)cpuid_cache_tlb_info(2);
  }
  else if (param_1 == 3) {
    piVar1 = (int *)cpuid_serial_info(3);
  }
  else if (param_1 == 4) {
    piVar1 = (int *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (param_1 == 5) {
    piVar1 = (int *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (param_1 == 6) {
    piVar1 = (int *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (param_1 == 7) {
    piVar1 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (param_1 == 9) {
    piVar1 = (int *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (param_1 == 10) {
    piVar1 = (int *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (param_1 == 0xb) {
    piVar1 = (int *)cpuid_Extended_Topology_info(0xb);
  }
  else if (param_1 == 0xd) {
    piVar1 = (int *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (param_1 == 0xf) {
    piVar1 = (int *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (param_1 == -0x7ffffffe) {
    piVar1 = (int *)cpuid_brand_part1_info(0x80000002);
  }
  else if (param_1 == -0x7ffffffd) {
    piVar1 = (int *)cpuid_brand_part2_info(0x80000003);
  }
  else if (param_1 == -0x7ffffffc) {
    piVar1 = (int *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    piVar1 = (int *)cpuid(param_1);
  }
  uVar5 = piVar1[2];
  if (*piVar1 < 4) {
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar4 = *puVar2;
    uVar5 = puVar2[2];
    uVar3 = (ushort)CONCAT31((int3)(((uVar4 & 0xf0) << 4) >> 8),(char)uVar4) & 0xf0f;
    uVar4 = uVar4 & 0x700;
  }
  else {
    uVar4 = 0x500;
    uVar3 = 0;
  }
  *param_2 = uVar3;
  return CONCAT44(uVar5,uVar4 >> 8);
}



/* ==== sub_00200000 @ 00200000 ==== 
 * signature: undefined sub_00200000(void)
 * body: 00200000-0020046a
 */

void sub_00200000(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int aiStack_98 [2];
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined8 local_78;
  int local_70 [12];
  char local_40;
  undefined8 local_3c;
  undefined8 local_34;
  undefined1 local_2c [8];
  uint local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_40 = '\x01';
  aiStack_98[1] = 0x30;
  aiStack_98[0] = 0;
  relocation_candidate_00100490(local_70);
  piVar4 = (int *)&stack0xffffff70;
  local_70[0] = -0x3fffffff;
  aiStack_98[1] = 0x200031;
  BYTE_ARRAY_00100000._8_8_ = relocation_candidate_0010161e();
  aiStack_98[1] = 0x200048;
  BYTE_ARRAY_00100000._0_8_ = relocation_candidate_0010161e();
  BYTE_ARRAY_00100000[0x10] = 7;
  if ((((uint)BYTE_ARRAY_00100000._0_8_ >> 0xb & 1) == 0) || (BYTE_ARRAY_00100000[8] == 0)) {
    local_40 = '\0';
  }
  else {
    BYTE_ARRAY_00100000[0x13] = 0;
    BYTE_ARRAY_00100000[0x14] = BYTE_ARRAY_00100000[8] + 4;
    aiStack_98[1] = 0;
    aiStack_98[0] = (uint)BYTE_ARRAY_00100000[0x14] * 0x18;
    piVar4 = aiStack_98;
    BYTE_ARRAY_00100000._24_4_ = relocation_candidate_00100230();
    relocation_candidate_00100490
              (BYTE_ARRAY_00100000._24_4_,0,(uint)BYTE_ARRAY_00100000[0x14] * 0x18);
  }
  puVar5 = (undefined1 *)((int)piVar4 + -4);
  *(uint **)((int)piVar4 + -4) = &local_84;
  *(undefined4 *)((int)piVar4 + -8) = 0x2000d7;
  local_8 = relocation_candidate_00101632();
  if ((local_8 == 6) &&
     (((((local_84 & 0xffff) == 0x101 || ((local_84 & 0xffff) == 0x102)) ||
       ((local_84 & 0xffff) == 0x106)) || ((local_84 & 0xffff) == 0x107)))) {
    BYTE_ARRAY_00100000[0x12] = 1;
  }
  if (BYTE_ARRAY_00100000._24_4_ == 0) {
    local_40 = '\0';
  }
  else {
    *(undefined4 *)((int)piVar4 + -8) = 0x200157;
    uVar7 = relocation_candidate_0010161e();
    local_7c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_80 = (uint)uVar7;
    if (((local_80 >> 10 & 1) != 0) && (BYTE_ARRAY_00100000[0x220] == 0)) {
      local_80 = local_80 & 0xfffffbff;
    }
    *(undefined4 *)((int)piVar4 + -8) = 0x20018b;
    local_34 = relocation_candidate_0010161e();
    if ((BYTE_ARRAY_00100000._0_8_ != local_34) ||
       (BYTE_ARRAY_00100000._8_8_ != CONCAT44(local_7c,local_80))) {
      local_40 = '\0';
    }
  }
  local_70[0] = 0;
  if (local_40 != '\0') {
    puVar5 = (undefined1 *)((int)piVar4 + -4);
    lVar9 = local_18;
    for (local_24 = 0; local_18 = lVar9, local_24 < (local_80 & 0xff); local_24 = local_24 + 1) {
      *(undefined4 *)(puVar5 + -4) = 0x200215;
      uVar8 = relocation_candidate_0010161e();
      *(undefined4 *)(puVar5 + -4) = 0x20022a;
      local_78 = uVar8;
      uVar8 = relocation_candidate_0010161e();
      local_10 = uVar8 & 0xffffff000;
      local_20 = local_78 & 0xffffff000;
      puVar6 = puVar5;
      local_3c = uVar8;
      lVar9 = local_18;
      if (((uint)uVar8 >> 0xb & 1) != 0) {
        puVar6 = puVar5 + -8;
        *(ulonglong *)(puVar5 + -8) = local_10;
        *(undefined4 *)(puVar5 + -0xc) = 0x200273;
        lVar9 = relocation_candidate_0010137a();
        uVar2 = (uint)local_78;
        if (((lVar9 + local_10 & 0xffffffef00000000) != 0) || ((int)(lVar9 + local_10) != 0)) {
          local_40 = '\0';
        }
        if ((char)local_78 != '\0') {
          *(uint *)(puVar5 + -0xc) = uVar2 & 0xff;
          lVar1 = lVar9 + (local_20 & local_10);
          iVar3 = (int)lVar1;
          *(uint *)(puVar5 + -0x10) = (int)((ulonglong)lVar1 >> 0x20) - (uint)(iVar3 == 0);
          *(int *)(puVar5 + -0x14) = iVar3 + -1;
          *(ulonglong *)(puVar5 + -0x1c) = local_10 & local_20;
          *(int **)(puVar5 + -0x20) = local_70;
          *(undefined4 *)(puVar5 + -0x24) = 0x2002e6;
          local_18 = lVar9;
          local_20 = local_10 & local_20;
          relocation_candidate_00100954();
          if ((char)local_78 == '\x06') {
            BYTE_ARRAY_00100000[0x10] = 6;
          }
          puVar6 = puVar5 + -0x20;
          lVar9 = local_18;
          if ((BYTE_ARRAY_00100000[0x10] == 7) &&
             (puVar6 = puVar5 + -0x20, (char)local_78 == '\x04')) {
            BYTE_ARRAY_00100000[0x10] = 4;
            puVar6 = puVar5 + -0x20;
          }
        }
      }
      puVar5 = puVar6;
    }
    *(undefined4 *)(puVar5 + -4) = 7;
    *(undefined4 *)(puVar5 + -8) = 1;
    *(undefined1 **)(puVar5 + -0xc) = local_2c;
    *(undefined4 *)(puVar5 + -0x10) = 0x20032a;
    relocation_candidate_00100490();
    for (local_24 = 0; local_24 < (local_80 & 0xff); local_24 = local_24 + 1) {
      *(undefined4 *)(puVar5 + -4) = 0x20035c;
      uVar8 = relocation_candidate_0010161e();
      *(undefined4 *)(puVar5 + -4) = 0x200371;
      local_78 = uVar8;
      uVar8 = relocation_candidate_0010161e();
      local_10 = uVar8 & 0xffffff000;
      local_20 = local_78 & 0xffffff000;
      puVar6 = puVar5;
      local_3c = uVar8;
      if ((((uint)uVar8 >> 0xb & 1) != 0) && ((char)local_78 == '\0')) {
        local_20 = local_20 & local_10;
        *(ulonglong *)(puVar5 + -8) = local_10;
        *(undefined4 *)(puVar5 + -0xc) = 0x2003d0;
        lVar9 = relocation_candidate_0010137a();
        *(undefined1 **)(puVar5 + -0xc) = local_2c;
        iVar3 = (int)(lVar9 + local_20);
        *(uint *)(puVar5 + -0x10) = (int)(lVar9 + local_20 >> 0x20) - (uint)(iVar3 == 0);
        *(int *)(puVar5 + -0x14) = iVar3 + -1;
        *(ulonglong *)(puVar5 + -0x1c) = local_20;
        puVar6 = puVar5 + -0x20;
        *(int **)(puVar5 + -0x20) = local_70;
        *(undefined4 *)(puVar5 + -0x24) = 0x2003ff;
        local_18 = lVar9;
        relocation_candidate_00100720();
      }
      puVar5 = puVar6;
    }
    if (BYTE_ARRAY_00100000[0x10] == 7) {
      BYTE_ARRAY_00100000[0x10] = 6;
    }
  }
  if (local_70[0] < 0) {
    local_40 = '\0';
  }
  if (local_40 == '\0') {
    if (BYTE_ARRAY_00100000._24_4_ != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = BYTE_ARRAY_00100000._24_4_;
      *(undefined4 *)(puVar5 + -0xc) = 0x200450;
      relocation_candidate_00100260();
      BYTE_ARRAY_00100000[0x18] = 0;
      BYTE_ARRAY_00100000[0x19] = 0;
      BYTE_ARRAY_00100000[0x1a] = 0;
      BYTE_ARRAY_00100000[0x1b] = 0;
    }
  }
  else {
    BYTE_ARRAY_00100000[0x11] = 1;
  }
  return;
}



/* ==== relocation_candidate_0020046c @ 0020046c ==== 
 * signature: undefined relocation_candidate_0020046c(void)
 * body: 0020046c-002004c6
 */

/* WARNING: Removing unreachable block (ram,0x002004a5) */
/* WARNING: Removing unreachable block (ram,0x0020047f) */

uint relocation_candidate_0020046c(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar3 = uVar4 ^ 0x200000;
  uVar3 = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
          (uint)((uVar3 & 0x200) != 0) * 0x200 | (uint)((uVar3 & 0x100) != 0) * 0x100 |
          (uint)((uVar3 & 0x80) != 0) * 0x80 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
          (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 |
          (uint)((uVar3 & 1) != 0) | (uint)((uVar3 & 0x200000) != 0) * 0x200000 |
          (uint)((uVar3 & 0x40000) != 0) * 0x40000;
  if (uVar4 != uVar3) {
    iVar1 = cpuid_basic_info(0);
    if (((*(int *)(iVar1 + 4) == 0x756e6547) && (*(int *)(iVar1 + 0xc) == 0x6c65746e)) &&
       (*(int *)(iVar1 + 8) == 0x49656e69)) {
      BYTE_ARRAY_00100718[4] = 1;
    }
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar3 = *puVar2;
    BYTE_ARRAY_00100718._0_4_ = puVar2[2];
    if ((BYTE_ARRAY_00100718._0_4_ & 0x1020) == 0x1020) {
      uVar3 = sub_00200000();
    }
  }
  return uVar3;
}


