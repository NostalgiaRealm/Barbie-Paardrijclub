
/* ==== FUN_2000c827 @ 2000c827 ==== 
 * signature: undefined __fastcall FUN_2000c827(int param_1)
 * body: 2000c827-2000c82f
 */

void __fastcall FUN_2000c827(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x30) = 1;
    if (0 < *(int *)(param_1 + 0x78)) {
      do {
        iVar3 = iVar3 + 1;
        puVar1 = (uint *)(*(int *)(iVar2 + 0xc) + 8);
        *puVar1 = *puVar1 | 1;
        iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 4);
      } while (iVar3 < *(int *)(param_1 + 0x78));
    }
    if (DAT_20034030 == 0) {
      _AIL_serve_0();
    }
  }
  return;
}


