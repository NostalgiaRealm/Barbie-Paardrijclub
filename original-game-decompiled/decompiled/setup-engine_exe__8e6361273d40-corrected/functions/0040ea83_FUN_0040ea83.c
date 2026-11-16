
/* ==== FUN_0040ea83 @ 0040ea83 ==== 
 * signature: undefined __register FUN_0040ea83(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 0040ea83-0040eacf;0040eafc-0040ecaf
 */

void FUN_0040ea83(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uStack_2c;
  code *pcStack_28;
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar2 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar2);
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar6 = param_3;
  if (param_3[2] == 0) {
    FUN_0040db04(0xf018,param_2);
    piVar6 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  puVar1 = (undefined1 *)*param_3;
  switch(*puVar1) {
  case 1:
    cVar4 = FUN_0040de28(*(int *)(unaff_EBP + -4),param_2,(uint)piVar6);
    if (cVar4 == '\a') {
      FUN_0040e4e8(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14),extraout_ECX_00);
      FUN_0040e930(*(int **)(unaff_EBP + -8),param_3,*(undefined4 *)(unaff_EBP + -0x14));
    }
    else {
      iVar5 = FUN_0040e59c(*(int *)(unaff_EBP + -4),extraout_EDX_00,extraout_ECX_00);
      FUN_0040a284(*(int **)(unaff_EBP + -8),param_3,iVar5);
    }
    break;
  case 2:
    bVar3 = FUN_0040dedc(*(int *)(unaff_EBP + -4),param_2,(uint)piVar6);
    FUN_0040a284(*(int **)(unaff_EBP + -8),param_3,(uint)bVar3);
    break;
  case 3:
    FUN_0040e4e8(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14),(uint)piVar6);
    iVar5 = FUN_0040db34((int)puVar1,*(int *)(unaff_EBP + -0x14));
    FUN_0040a284(*(int **)(unaff_EBP + -8),param_3,iVar5);
    break;
  case 4:
    FUN_0040e4a8(*(int *)(unaff_EBP + -4),param_2,(uint)piVar6);
    FUN_0040a4e8(*(undefined4 *)(unaff_EBP + -8),param_3);
    break;
  case 5:
  case 10:
    FUN_0040f06c(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14),(uint)piVar6);
    FUN_0040a440(*(int **)(unaff_EBP + -8),param_3,*(undefined4 **)(unaff_EBP + -0x14));
    break;
  case 6:
    iVar5 = FUN_0040ef54(*(int *)(unaff_EBP + -4),(int)puVar1);
    FUN_0040a284(*(int **)(unaff_EBP + -8),param_3,iVar5);
    break;
  case 7:
    cVar4 = FUN_0040de28(*(int *)(unaff_EBP + -4),param_2,(uint)piVar6);
    if (cVar4 == '\r') {
      FUN_0040f0cc(*(int *)(unaff_EBP + -4),extraout_EDX_01,extraout_ECX_01);
      FUN_0040a284(*(int **)(unaff_EBP + -8),param_3,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_0040f0cc(*(int *)(unaff_EBP + -4),extraout_EDX_01,extraout_ECX_01);
      piVar6 = (int *)FUN_0040a214(*(int **)(unaff_EBP + -8),param_3);
      FUN_0040df64(*(int *)(unaff_EBP + -4),piVar6);
    }
    else {
      uVar8 = (undefined2)unaff_EBP;
      uVar9 = (undefined2)((uint)unaff_EBP >> 0x10);
      FUN_0040e4e8(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14),extraout_ECX_01);
      FUN_0040e998(*(undefined4 *)(unaff_EBP + -8),param_3,*(char **)(unaff_EBP + -0x14),
                   CONCAT22(uVar9,uVar8));
    }
    break;
  case 8:
    cVar4 = FUN_0040de28(*(int *)(unaff_EBP + -4),param_2,(uint)piVar6);
    if (cVar4 == '\r') {
      FUN_0040f0cc(*(int *)(unaff_EBP + -4),extraout_EDX_02,extraout_ECX_02);
      FUN_0040a5c0(*(int **)(unaff_EBP + -8),(int)param_3,(undefined4 *)&DAT_0047b234);
    }
    else {
      FUN_0040e4e8(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14),extraout_ECX_02);
      uVar7 = (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
                        (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x18),
                         *(undefined4 *)(unaff_EBP + -0x14));
      *(undefined4 *)(unaff_EBP + -0x10) = uVar7;
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x18);
      if (*(int *)(unaff_EBP + -0x10) != 0) {
        FUN_0040a5c0(*(int **)(unaff_EBP + -8),(int)param_3,(undefined4 *)(unaff_EBP + -0x10));
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_28 = (code *)0x40ecaf;
  FUN_00403484((int *)(unaff_EBP + -0x14));
  return;
}


