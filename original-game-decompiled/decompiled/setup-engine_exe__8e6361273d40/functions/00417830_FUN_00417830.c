
/* ==== FUN_00417830 @ 00417830 ==== 
 * signature: undefined1 __register FUN_00417830(int * param_1, int param_2)
 * body: 00417830-004178bd
 */

undefined1 FUN_00417830(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  piVar3 = FUN_0041fa44(param_1);
  if ((((piVar3 != (int *)0x0) && (param_1 != piVar3)) && ((char)piVar3[0x45] != '\0')) &&
     (cVar1 = FUN_00417830(piVar3,param_2), cVar1 != '\0')) {
    return 1;
  }
  bVar2 = FUN_0041f968(*(uint *)(param_2 + 8));
  if (((*(byte *)((int)param_1 + 0x35) & 0x10) == 0) &&
     (FUN_00402c84(param_1,param_2 + 4,CONCAT31((int3)((uint)extraout_ECX >> 8),bVar2)),
     *(short *)(param_2 + 4) == 0)) {
    return 1;
  }
  if ((*(short *)(param_2 + 4) == 0x5d) && (bVar2 == 0)) {
    uVar4 = FUN_0040b140(0,0);
    FUN_00415a74(param_1,uVar4,extraout_ECX_00);
  }
  return 0;
}


