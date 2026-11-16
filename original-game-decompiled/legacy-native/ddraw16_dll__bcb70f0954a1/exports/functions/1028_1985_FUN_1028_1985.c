
/* ==== FUN_1028_1985 @ 1028:1985 ==== 
 * signature: undefined __cdecl16far FUN_1028_1985(void)
 * body: 1028:1985-1028:19cb
 */

bool __cdecl16far FUN_1028_1985(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = param_3 < 0x10;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !bVar2;
}


