
/* ==== FUN_5003f1e0 @ 5003f1e0 ==== 
 * signature: int __cdecl FUN_5003f1e0(int param_1)
 * body: 5003f1e0-5003f2cf
 */

int __cdecl FUN_5003f1e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined1 local_8 [8];
  
  puStack_18 = local_8;
  piStack_1c = *(int **)(param_1 + 0x9c);
  (**(code **)(*piStack_1c + 0x40))();
  if (unaff_ESI == 0) {
    FUN_500134b0(0x8876031d);
    return 0;
  }
  uVar1 = FUN_5003dc00(param_1);
  if ((int)uVar1 < 0) {
    FUN_500134b0(uVar1);
    return 0;
  }
  pcVar6 = &DAT_5004b310;
  uVar5 = 0;
  puVar4 = &DAT_5004b180;
  iVar2 = FUN_5001bd30();
  piVar3 = FUN_500040e0(iVar2,puVar4,uVar5,pcVar6);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x38))
                    (*(int **)(param_1 + 0x9c),piVar3,FUN_5003f1a0,FUN_5003f140);
  if (iVar2 < 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    return 0;
  }
  iVar2 = 0;
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(piVar3[2] + 0xc);
  }
  uVar1 = FUN_50013530((int *)&piStack_1c,iVar2,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    return 0;
  }
  piStack_1c[4] = piStack_1c[4] + -1;
  return iVar2;
}


