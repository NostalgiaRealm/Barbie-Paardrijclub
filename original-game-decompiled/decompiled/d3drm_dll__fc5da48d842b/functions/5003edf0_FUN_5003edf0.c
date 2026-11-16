
/* ==== FUN_5003edf0 @ 5003edf0 ==== 
 * signature: int __stdcall FUN_5003edf0(int param_1)
 * body: 5003edf0-5003f01b
 */

int FUN_5003edf0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int iVar4;
  int *piVar5;
  int iStack_c;
  int local_8;
  undefined1 local_4 [4];
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return 0;
  }
  piVar5 = *(int **)(local_8 + 0x9c);
  (**(code **)(*piVar5 + 0x40))(piVar5,local_4);
  if (iStack_c == 0) {
    FUN_500134b0(0x8876031d);
    return 0;
  }
  uVar1 = FUN_5003dc00(unaff_EBX);
  if ((int)uVar1 < 0) {
    FUN_500134b0(uVar1);
    return 0;
  }
  iVar2 = FUN_5003e3f0();
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_50013530((int *)&stack0xffffffec,iVar2,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    FUN_50035f10(iVar2);
    return 0;
  }
  iVar4 = *(int *)(unaff_ESI + 0x9c);
  iVar3 = (**(code **)(**(int **)(unaff_EBX + 0x9c) + 0x2c))(*(int **)(unaff_EBX + 0x9c),unaff_ESI);
  if (iVar3 < 0) {
    FUN_50035f10(iVar2);
    FUN_500134b0(0x8876030f);
    return 0;
  }
  *(int *)(iVar4 + 0xb0) = piVar5[0x2c];
  *(int *)(iVar4 + 0xb8) = piVar5[0x2e];
  *(int *)(iVar4 + 0xb4) = piVar5[0x2d];
  *(int *)(iVar4 + 0xbc) = piVar5[0x2f];
  *(int *)(iVar4 + 0xc4) = piVar5[0x31];
  *(int *)(iVar4 + 0xc0) = piVar5[0x30];
  *(int *)(iVar4 + 0xe8) = piVar5[0x3a];
  *(int *)(iVar4 + 0xec) = piVar5[0x3b];
  *(int *)(iVar4 + 0xf0) = piVar5[0x3c];
  *(int *)(iVar4 + 0xf4) = piVar5[0x3d];
  *(int *)(iVar4 + 0xf8) = piVar5[0x3e];
  *(int *)(iVar4 + 0xfc) = piVar5[0x3f];
  *(undefined4 *)(iVar4 + 200) = 0;
  iVar3 = FUN_5003dcf0(iVar4 + 0x9c,(int)(piVar5 + 0x27));
  if (iVar3 != 0) {
    return 0;
  }
  FUN_50015860(iVar4,(float *)(iVar4 + 0xe8),(float *)(iVar4 + 0xf4));
  *(undefined4 *)(iVar4 + 0xa0) = 1;
  return iVar2;
}


