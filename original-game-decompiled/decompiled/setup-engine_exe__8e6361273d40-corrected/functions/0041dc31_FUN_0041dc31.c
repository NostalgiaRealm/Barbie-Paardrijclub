
/* ==== FUN_0041dc31 @ 0041dc31 ==== 
 * signature: undefined __register FUN_0041dc31(int param_1, char param_2)
 * body: 0041dc31-0041dc33
 */

void FUN_0041dc31(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != *(char *)(iVar1 + 0x24)) {
    FUN_0041d2a0(param_1,*(HGDIOBJ *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),param_2,
                 *(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x14));
    FUN_0041c944(param_1);
  }
  return;
}


