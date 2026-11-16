
/* ==== FUN_00415a74 @ 00415a74 ==== 
 * signature: undefined __register FUN_00415a74(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00415a74-00415ae7
 */

void FUN_00415a74(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  
  piVar1 = param_1;
  uVar2 = param_2;
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      piVar3 = (int *)FUN_00402c84(piVar1,uVar2,param_3);
      if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x2d) != '\0')) {
        FUN_00414cbc(param_1,0);
        piVar3[0xc] = (int)piVar1;
        FUN_00406658(param_2,aiStack_14);
        FUN_00414c64(param_1,aiStack_14,&iStack_1c);
        (**(code **)(*piVar3 + 0x30))(piVar3,iStack_1c,uStack_18);
        return;
      }
      uVar2 = extraout_EDX;
      param_3 = extraout_ECX;
    }
  }
  return;
}


