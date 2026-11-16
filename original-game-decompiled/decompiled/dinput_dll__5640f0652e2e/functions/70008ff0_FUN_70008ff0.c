
/* ==== FUN_70008ff0 @ 70008ff0 ==== 
 * signature: undefined __stdcall FUN_70008ff0(int * param_1)
 * body: 70008ff0-70009022
 */

void FUN_70008ff0(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  uVar2 = FUN_70007a40(param_1[1] << 2,(undefined4 *)(iVar1 + 0x28));
  if (-1 < (int)uVar2) {
    puVar3 = (undefined4 *)param_1[2];
    puVar4 = *(undefined4 **)(iVar1 + 0x28);
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


