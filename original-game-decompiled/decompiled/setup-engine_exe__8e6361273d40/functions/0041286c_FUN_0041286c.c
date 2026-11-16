
/* ==== FUN_0041286c @ 0041286c ==== 
 * signature: undefined __register FUN_0041286c(HMENU param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041286c-0041292c
 */

void FUN_0041286c(HMENU param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  UINT UVar3;
  UINT uIDItem;
  
  iVar1 = GetMenuItemCount(param_1);
  pcVar2 = (char *)(param_4 + -0x200);
  uIDItem = 0;
  while (((int)uIDItem < iVar1 && (pcVar2 < (char *)(param_4 - 5U)))) {
    GetMenuStringA(param_1,uIDItem,pcVar2,(int)(param_4 - 5U) - (int)pcVar2,0x400);
    pcVar2 = FUN_00407984(pcVar2);
    UVar3 = GetMenuState(param_1,uIDItem,0x400);
    if ((UVar3 & 2) != 0) {
      pcVar2 = FUN_004079fc(pcVar2,(char *)(DelphiKnownData_0041292d + 3));
    }
    if ((UVar3 & 0x40) != 0) {
      pcVar2 = FUN_004079fc(pcVar2,(char *)(DelphiKnownData_0041292d + 7));
    }
    if ((UVar3 & 1) != 0) {
      pcVar2 = FUN_004079fc(pcVar2,(char *)(DelphiKnownData_0041292d + 0xb));
    }
    pcVar2 = FUN_004079fc(pcVar2,(char *)(DelphiKnownData_0041292d + 0xf));
    uIDItem = uIDItem + 1;
  }
  return;
}


