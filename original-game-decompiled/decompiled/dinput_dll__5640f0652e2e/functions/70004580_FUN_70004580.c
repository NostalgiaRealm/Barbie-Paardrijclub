
/* ==== FUN_70004580 @ 70004580 ==== 
 * signature: uint __stdcall FUN_70004580(int * param_1, undefined4 param_2, undefined4 param_3, LONG * param_4, undefined4 * param_5)
 * body: 70004580-7000464d
 */

uint FUN_70004580(int *param_1,undefined4 param_2,undefined4 param_3,LONG *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  
  uVar2 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_70008500(param_4);
    if (-1 < (int)uVar2) {
      iVar3 = (int)param_1 - *(int *)(*param_1 + -4);
      uVar2 = FUN_70004530(iVar3);
      *param_4 = 0;
      if (-1 < (int)uVar2) {
        uVar2 = FUN_7000b8c0(iVar3,*(int **)(iVar3 + 0xa4),param_5,&DAT_7000f0a0,param_4);
        if ((-1 < (int)uVar2) && (param_5 == (undefined4 *)0x0)) {
          piVar1 = (int *)*param_4;
          uVar2 = (**(code **)(*piVar1 + 0xc))
                            (piVar1,DAT_70010448,*(undefined4 *)(iVar3 + 0xa8),param_2);
          if (-1 < (int)uVar2) {
            if (unaff_EBX != 0) {
              uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,unaff_EBX,0x1ff);
              if ((int)uVar2 < 0) {
                FUN_70007990(param_4);
                return uVar2;
              }
            }
            return 0;
          }
          FUN_70007990(param_4);
        }
      }
    }
  }
  return uVar2;
}


