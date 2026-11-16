
/* ==== FUN_5222c290 @ 5222c290 ==== 
 * signature: undefined __cdecl FUN_5222c290(int param_1)
 * body: 5222c290-5222c319
 */

void __cdecl FUN_5222c290(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (uVar1 = *(uint *)(param_1 + 0x88); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x90) = iVar2;
  iVar3 = 0;
  *(int *)(param_1 + 0x8c) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0x88) >> ((byte)iVar2 & 0x1f)));
  for (uVar1 = *(uint *)(param_1 + 0x94); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x9c) = iVar3;
  iVar2 = 0;
  *(int *)(param_1 + 0x98) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0x94) >> ((byte)iVar3 & 0x1f)));
  for (uVar1 = *(uint *)(param_1 + 0xa0); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0xa8) = iVar2;
  *(int *)(param_1 + 0xa4) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0xa0) >> ((byte)iVar2 & 0x1f)));
  return;
}


