
/* ==== FUN_0041dc61 @ 0041dc61 ==== 
 * signature: undefined __register FUN_0041dc61(int param_1, int param_2)
 * body: 0041dc61-0041dc63
 */

void FUN_0041dc61(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != *(int *)(iVar1 + 0x14)) {
    FUN_0041d2a0(param_1,*(HGDIOBJ *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),
                 *(char *)(iVar1 + 0x24),*(int *)(iVar1 + 0x18),param_2);
    FUN_0041c944(param_1);
  }
  return;
}


