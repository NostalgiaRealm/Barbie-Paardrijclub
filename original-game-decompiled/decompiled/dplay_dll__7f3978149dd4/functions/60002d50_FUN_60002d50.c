
/* ==== FUN_60002d50 @ 60002d50 ==== 
 * signature: undefined __cdecl FUN_60002d50(int param_1, undefined1 * param_2)
 * body: 60002d50-60002da0
 */

void __cdecl FUN_60002d50(int param_1,undefined1 *param_2)

{
  uint uVar1;
  LPSTR pCVar2;
  
  uVar1 = 0;
  pCVar2 = param_2 + 1;
  *param_2 = 0x7b;
  do {
    wsprintfA(pCVar2,&DAT_6000a3f4,(uint)*(byte *)(param_1 + uVar1));
    if (*pCVar2 == ' ') {
      *pCVar2 = '0';
    }
    if (pCVar2[1] == ' ') {
      pCVar2[1] = '0';
    }
    pCVar2 = pCVar2 + 2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  param_2[0x21] = 0x7d;
  param_2[0x22] = 0;
  return;
}


