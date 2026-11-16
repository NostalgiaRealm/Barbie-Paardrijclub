
/* ==== FUN_70022bb0 @ 70022bb0 ==== 
 * signature: undefined4 __stdcall FUN_70022bb0(int * param_1)
 * body: 70022bb0-70022c80
 */

undefined4 FUN_70022bb0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_c [12];
  
  piVar4 = (int *)param_1[2];
  iVar2 = (**(code **)(*piVar4 + 0x30))(piVar4,local_c);
  if ((iVar2 < 0) || (&stack0x00000000 != (undefined1 *)0x104)) {
    return 0x80004005;
  }
  uVar1 = param_1[1];
  if ((uVar1 & 8) == 0) {
    FUN_70022b40(1,*param_1);
    return 0;
  }
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  if (((uVar1 & 2) != 0) && (iRam00000041 != 6)) {
    iVar3 = 0;
    iVar2 = (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2],*param_1,0xf0,0xec);
    if ((-1 < iVar2) && (iVar3 == 0x20)) {
      FUN_70021470(*(undefined2 *)((int)piVar4 + 0x12));
    }
  }
  return 0;
}


