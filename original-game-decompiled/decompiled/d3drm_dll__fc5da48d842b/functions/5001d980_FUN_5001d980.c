
/* ==== FUN_5001d980 @ 5001d980 ==== 
 * signature: int __cdecl FUN_5001d980(int * param_1, int * param_2, int * param_3)
 * body: 5001d980-5001db61
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_5001d980(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 *unaff_EDI;
  char *pcVar5;
  bool bVar6;
  code **ppcStack_20;
  uint uStack_c;
  code *local_8;
  undefined4 uStack_4;
  
  ppcStack_20 = &local_8;
  iVar1 = (**(code **)(*param_3 + 0x34))();
  if (iVar1 < 0) {
    return -0x7789fcec;
  }
  iVar1 = (**(code **)*unaff_EDI)(unaff_EDI);
  if (iVar1 < 0) {
    (**(code **)(*param_1 + 8))(param_1);
    return -0x7789fcec;
  }
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&ppcStack_20);
  bVar6 = iVar1 == 0;
  if (iVar1 < 0) {
    (**(code **)(*param_3 + 8))(param_3);
    (*pcRam3d82ab68)(&DAT_5004b810);
    return -0x7789fcec;
  }
  iVar1 = 0x10;
  piVar4 = param_2;
  pcVar5 = &DAT_5004b790;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = (char)*piVar4 == *pcVar5;
    piVar4 = (int *)((int)piVar4 + 1);
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    (**(code **)(*param_3 + 8))(param_3);
    (*pcRam3d82ab68)(&DAT_5004b810);
    return -0x7789fcec;
  }
  if (DAT_5004f364 == 0) {
    iVar1 = FUN_5003e3f0();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 8))(param_3);
      (*pcRam3d82ab68)(&DAT_5004b810);
      return -0x7789fcf1;
    }
    iVar2 = FUN_5003e4d0(iVar1,param_3,unaff_ESI,uStack_c,param_2,&stack0xffffffe4);
    if (iVar2 != 0) {
      (**(code **)(*param_3 + 8))(param_3);
      (*pcRam3d82ab68)(&DAT_5004b810);
      return iVar2;
    }
    puVar3 = FUN_500040e0(iVar1,&DAT_5004b290,0,&DAT_5004b470);
    (*local_8)(puVar3,&DAT_5004b470,uStack_4);
  }
  else {
    iVar1 = FUN_5003e4d0(DAT_50051710,param_3,unaff_ESI,uStack_c,param_2,&stack0xffffffe4);
    if (iVar1 != 0) {
      (**(code **)(*param_3 + 8))(param_3);
      (*pcRam3d82ab68)(&DAT_5004b810);
      return iVar1;
    }
    DAT_5004f364 = 0;
  }
  (**(code **)(unaff_EBP + 8))(&stack0xffffffe4);
  (**(code **)(unaff_EBP + 8))(&stack0xffffffe4);
  if ((uStack_c & 0x80) != 0) {
    *param_3 = 1;
  }
  return 0;
}


