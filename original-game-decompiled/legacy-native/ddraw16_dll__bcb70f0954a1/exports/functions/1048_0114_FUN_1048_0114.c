
/* ==== FUN_1048_0114 @ 1048:0114 ==== 
 * signature: undefined __cdecl16far FUN_1048_0114(void)
 * body: 1048:0114-1048:0180
 */

int __cdecl16far FUN_1048_0114(undefined2 param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int local_6;
  
  if (DAT_1060_053a == 0 && DAT_1060_0538 == (code *)0x0) {
    pcVar1 = (code *)swi(0x2f);
    pcVar2 = (code *)0x0;
    (*pcVar1)();
    DAT_1060_0538 = pcVar2;
    DAT_1060_053a = 0;
    if (DAT_1060_0538 == (code *)0x0) {
      DAT_1060_053a = 0;
      return -1;
    }
  }
  iVar3 = (*DAT_1060_0538)();
  local_6 = -1;
  if (iVar3 != param_3) {
    local_6 = iVar3;
  }
  return local_6;
}


