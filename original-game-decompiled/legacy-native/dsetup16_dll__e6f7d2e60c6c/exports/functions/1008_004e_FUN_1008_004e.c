
/* ==== FUN_1008_004e @ 1008:004e ==== 
 * signature: undefined __cdecl16near FUN_1008_004e(void)
 * body: 1008:004e-1008:007b
 */

undefined2 __cdecl16near FUN_1008_004e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1008_0000(0x36);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}


