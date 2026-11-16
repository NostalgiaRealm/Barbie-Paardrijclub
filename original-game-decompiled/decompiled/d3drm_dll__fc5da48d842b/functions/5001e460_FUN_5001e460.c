
/* ==== FUN_5001e460 @ 5001e460 ==== 
 * signature: int __cdecl FUN_5001e460(undefined4 * param_1)
 * body: 5001e460-5001e888
 */

int __cdecl FUN_5001e460(undefined4 *param_1)

{
  int iVar1;
  int *unaff_EBX;
  char *pcVar2;
  int *unaff_EDI;
  undefined4 *puVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 *in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 *in_stack_0000002c;
  int *in_stack_00000030;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  int *in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  int in_stack_ffffffc0;
  int in_stack_ffffffc4;
  undefined4 uVar8;
  char local_8 [8];
  
  iVar1 = (**(code **)*param_1)();
  if (iVar1 < 0) {
    return -0x7789fcec;
  }
  iVar1 = (**(code **)(*unaff_EDI + 0x1c))();
  bVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    return -0x7789fcec;
  }
  iVar1 = 0x10;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b920;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    DAT_5004f354 = 1;
    iVar1 = FUN_5001e890((int *)&DAT_5004b810);
    (*pcRam3d82ab68)();
    return iVar1;
  }
  if (DAT_5004f354 == 0) {
    (*pcRam3d82ab68)();
    return -0x7789fce9;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b520;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar8 = 0x5001e52f;
    iVar1 = FUN_5001e910(in_stack_00000020,in_stack_00000024,&DAT_5004b2e0);
    if (iVar1 != 0) {
      pcVar2 = local_8;
      puVar3 = (undefined4 *)&stack0xffffffb0;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar3 = puVar3 + 1;
      }
      piVar6 = (int *)0x5001e553;
      iVar1 = FUN_5001e960(in_stack_00000030,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
                           in_stack_ffffffbc);
      if (iVar1 != 0) {
        pcVar2 = local_8;
        puVar3 = (undefined4 *)&stack0xffffffa8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          puVar3 = puVar3 + 1;
        }
        iVar1 = FUN_5001c570((int *)&DAT_5004b810,(uint)unaff_EBX,piVar6,in_stack_00000030,
                             in_stack_ffffffb0,in_stack_ffffffb4,(undefined *)in_stack_ffffffb8,
                             in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4,uVar8,
                             in_stack_00000020,in_stack_00000028,in_stack_0000002c);
        (*pcRam3d82ab68)();
        return iVar1;
      }
    }
    (*pcRam3d82ab68)();
    return 0;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b4d0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar8 = 0x5001e5d9;
    iVar1 = FUN_5001e910(in_stack_00000020,in_stack_00000024,&DAT_5004b320);
    if (iVar1 != 0) {
      pcVar2 = local_8;
      puVar3 = (undefined4 *)&stack0xffffffb0;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar3 = puVar3 + 1;
      }
      uVar7 = 0x5001e5fd;
      iVar1 = FUN_5001e960(in_stack_00000030,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
                           in_stack_ffffffbc);
      if (iVar1 != 0) {
        pcVar2 = local_8;
        puVar3 = (undefined4 *)&stack0xffffffa8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          puVar3 = puVar3 + 1;
        }
        iVar1 = FUN_5001d8c0((int *)&DAT_5004b810,unaff_EBX,uVar7,in_stack_00000030,
                             in_stack_ffffffb0,in_stack_ffffffb4,(undefined *)in_stack_ffffffb8,
                             in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4,uVar8,
                             in_stack_00000020,in_stack_00000028,in_stack_0000002c);
        (*pcRam3d82ab68)();
        return iVar1;
      }
    }
    (*pcRam3d82ab68)();
    return 0;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b7c0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar1 = FUN_5001e910(in_stack_00000020,in_stack_00000024,&DAT_5004b470);
    if (iVar1 != 0) {
      pcVar2 = local_8;
      puVar3 = (undefined4 *)&stack0xffffffb0;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar3 = puVar3 + 1;
      }
      piVar6 = (int *)0x5001e6a7;
      iVar1 = FUN_5001e960(in_stack_00000030,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
                           in_stack_ffffffbc);
      if (iVar1 != 0) {
        pcVar2 = local_8;
        puVar3 = (undefined4 *)&stack0xffffffa8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          puVar3 = puVar3 + 1;
        }
        iVar1 = FUN_5001d980((int *)&DAT_5004b810,unaff_EBX,piVar6);
        (*pcRam3d82ab68)();
        return iVar1;
      }
    }
    (*pcRam3d82ab68)();
    return 0;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b5a0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar1 = FUN_5001e910(in_stack_00000020,in_stack_00000024,&DAT_5004b3b0);
    if (iVar1 != 0) {
      pcVar2 = local_8;
      puVar3 = (undefined4 *)&stack0xffffffb0;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar3 = puVar3 + 1;
      }
      piVar6 = (int *)0x5001e751;
      iVar1 = FUN_5001e960(in_stack_00000030,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
                           in_stack_ffffffbc);
      if (iVar1 != 0) {
        pcVar2 = local_8;
        puVar3 = (undefined4 *)&stack0xffffffa8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          puVar3 = puVar3 + 1;
        }
        iVar1 = FUN_5001db70((int *)&DAT_5004b810,(int)unaff_EBX,piVar6,in_stack_00000030,
                             in_stack_ffffffb0,in_stack_ffffffb4,(undefined *)in_stack_ffffffb8,
                             in_stack_ffffffbc);
        (*pcRam3d82ab68)();
        return iVar1;
      }
    }
    (*pcRam3d82ab68)();
    return 0;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b590;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar1 = FUN_5001e910(in_stack_00000020,in_stack_00000024,&DAT_5004b3a0);
    if (iVar1 != 0) {
      pcVar2 = local_8;
      puVar3 = (undefined4 *)&stack0xffffffb0;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar3 = puVar3 + 1;
      }
      piVar6 = (int *)0x5001e7fb;
      iVar1 = FUN_5001e960(in_stack_00000030,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
                           in_stack_ffffffbc);
      if (iVar1 != 0) {
        pcVar2 = local_8;
        puVar3 = (undefined4 *)&stack0xffffffa8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          puVar3 = puVar3 + 1;
        }
        iVar1 = FUN_5001e3d0((int *)&DAT_5004b810,(int)unaff_EBX,piVar6,in_stack_00000030,
                             in_stack_ffffffb0,in_stack_ffffffb4,(undefined *)in_stack_ffffffb8,
                             in_stack_ffffffbc);
        (*pcRam3d82ab68)();
        return iVar1;
      }
    }
    (*pcRam3d82ab68)();
    return 0;
  }
  iVar1 = 0x10;
  bVar5 = false;
  pcVar2 = local_8;
  pcVar4 = &DAT_5004b500;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    (*pcRam3d82ab68)();
    return 0;
  }
  (*pcRam3d82ab68)();
  return 0;
}


