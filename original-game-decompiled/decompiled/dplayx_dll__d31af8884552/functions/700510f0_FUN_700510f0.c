
/* ==== FUN_700510f0 @ 700510f0 ==== 
 * signature: int __stdcall FUN_700510f0(int param_1, uint * param_2)
 * body: 700510f0-700511d3
 */

int FUN_700510f0(int param_1,uint *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar2 = true;
  while( true ) {
    bVar6 = false;
    uVar5 = *(uint *)(param_1 + 0x30);
    while ((uVar5 < *(uint *)(param_1 + 0x2c) &&
           (bVar6 = *(int *)(*(int *)(param_1 + 0x20) + uVar5 * 0xc) == 0, !bVar6))) {
      uVar5 = uVar5 + 1;
    }
    if (bVar6) break;
    uVar5 = 0;
    bVar6 = false;
    while ((uVar5 < *(uint *)(param_1 + 0x30) &&
           (bVar6 = *(int *)(*(int *)(param_1 + 0x20) + uVar5 * 0xc) == 0, !bVar6))) {
      uVar5 = uVar5 + 1;
    }
    if (bVar6) break;
    iVar3 = FUN_70051090(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  iVar3 = uVar5 * 0xc;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3) = 0xffffffff;
  piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4 + iVar3);
  *piVar1 = *piVar1 + 1;
  *(uint *)(param_1 + 0x30) = uVar5;
  do {
    uVar4 = FUN_700510d0(uVar5,*(int *)(*(int *)(param_1 + 0x20) + 4 + iVar3),
                         *(uint *)(*(int *)(param_1 + 0x34) + 0x38));
    *param_2 = uVar4;
    if (((uVar4 == 1) || (uVar4 == 0)) || (uVar4 == 0xffffffff)) {
      piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4 + iVar3);
      *piVar1 = *piVar1 + 1;
    }
    else {
      bVar2 = false;
    }
  } while (bVar2);
  return 0;
}


