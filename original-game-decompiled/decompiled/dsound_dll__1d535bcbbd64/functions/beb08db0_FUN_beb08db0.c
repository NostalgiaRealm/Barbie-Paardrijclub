
/* ==== FUN_beb08db0 @ beb08db0 ==== 
 * signature: undefined __fastcall FUN_beb08db0(int * param_1)
 * body: beb08db0-beb08e74
 */

void __fastcall FUN_beb08db0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar3 = (int *)FUN_beb08c10(*param_1);
  iVar4 = FUN_beb08c00(*param_1);
  if (piVar3 != (int *)0x0) {
    bVar2 = FUN_beb087e0(piVar3);
    iVar6 = CONCAT31(extraout_var,bVar2);
  }
  iVar5 = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    iVar5 = FUN_beb087f0((int *)param_1[2]);
  }
  if (iVar6 == 0) {
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = (-(uint)(iVar5 == 0) & 0xfffffffe) + 3;
    }
  }
  else {
    iVar6 = 2;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_1[3];
    if (((piVar1 != (int *)0x0) && (piVar3 != piVar1)) && (iVar6 != 3)) {
      FUN_beb08850(piVar1);
      param_1[3] = 0;
    }
  }
  else if (iVar6 == 3) {
    FUN_beb08870(piVar1);
    param_1[3] = param_1[2];
  }
  else {
    FUN_beb08850(piVar1);
  }
  if (iVar6 == 2) {
    FUN_beaf9fd0();
  }
  else if (param_1[1] == 2) {
    FUN_beafa180();
  }
  if (piVar3 != (int *)0x0) {
    FUN_beb08890(piVar3);
  }
  param_1[1] = iVar6;
  param_1[2] = (int)piVar3;
  return;
}


