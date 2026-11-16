
/* ==== FUN_700220b0 @ 700220b0 ==== 
 * signature: uint __stdcall FUN_700220b0(undefined4 * param_1)
 * body: 700220b0-70022204
 */

uint FUN_700220b0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 *puStack_34;
  undefined1 local_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 1;
  puStack_34 = (undefined4 *)0x1;
  piVar4 = (int *)param_1[2];
  local_18 = 0xf4;
  iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,local_24,&local_18);
  if ((iVar1 < 0) || (unaff_EBX != 0xf4)) {
    return 0x80004005;
  }
  uVar2 = FUN_70022010((LPVOID)param_1[2],(int)puStack_34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (puStack_34[0x10] == 6) {
    uVar3 = *puStack_34;
  }
  else {
    uVar3 = puStack_34[1];
  }
  FUN_70023fc0(*param_1,uVar3);
  uStack_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar2 = FUN_70024210((int)puStack_34,(undefined2 *)&uStack_20);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar1 = FUN_700239f0((int)puStack_34,(int *)&stack0xffffffd4,(undefined4 *)0x2);
  if (iVar1 < 0) {
    return 0x80004005;
  }
  iVar1 = Ordinal_21(unaff_ESI,0xffff,0x20,local_24,4);
  if (iVar1 != -1) {
    FUN_700214a0((uint *)*param_1,param_1[1]);
    iVar1 = Ordinal_20(piVar4,*param_1,param_1[1],0,&puStack_34,0x10);
    if (iVar1 != -1) goto LAB_700221db;
  }
  Ordinal_111();
LAB_700221db:
  FUN_70023af0((int)piVar4,1,0);
  return 0;
}


