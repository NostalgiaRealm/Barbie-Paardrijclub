
/* ==== FUN_54442800 @ 54442800 ==== 
 * signature: undefined4 __fastcall FUN_54442800(int * param_1)
 * body: 54442800-54442900
 */

undefined4 __fastcall FUN_54442800(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = RLDDIRampmapAllocate(*(undefined4 *)(*param_1 + 0x20a4),param_1[0x20]);
  param_1[10] = iVar3;
  if (iVar3 == 0) {
    iVar3 = 0x7fffffff;
    while( true ) {
      iVar5 = 0;
      for (iVar2 = *(int *)(*param_1 + 0x27d4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
        if (((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x80) == param_1[0x20])) &&
           (iVar4 = FUN_54442600(), iVar4 < iVar3)) {
          iVar3 = iVar4;
          iVar5 = iVar2;
        }
      }
      if (iVar5 != 0) break;
      param_1[0x20] = *(int *)(*(int *)(*param_1 + 0x27d4) + 0x80);
    }
    iVar3 = *(int *)(iVar5 + 0xc);
    piVar1 = (int *)(iVar5 + 0xc);
    param_1[5] = iVar3;
    if (iVar3 != 0) {
      *(int **)(*piVar1 + 0x10) = param_1 + 5;
    }
    *piVar1 = (int)param_1;
    param_1[4] = (int)piVar1;
    iVar3 = *(int *)(iVar5 + 0x28);
    param_1[0xb] = 0;
    param_1[10] = iVar3;
    return 0;
  }
  param_1[0xb] = 1;
  FUN_54443250(param_1);
  iVar3 = *(int *)(*param_1 + 0x27d4);
  param_1[5] = iVar3;
  if (iVar3 != 0) {
    *(int **)(*(int *)(*param_1 + 0x27d4) + 0x10) = param_1 + 5;
  }
  *(int **)(*param_1 + 0x27d4) = param_1;
  param_1[3] = 0;
  param_1[4] = *param_1 + 0x27d4;
  return 0;
}


