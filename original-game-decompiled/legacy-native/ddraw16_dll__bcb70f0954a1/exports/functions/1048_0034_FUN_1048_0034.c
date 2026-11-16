
/* ==== FUN_1048_0034 @ 1048:0034 ==== 
 * signature: undefined __cdecl16near FUN_1048_0034(void)
 * body: 1048:0034-1048:0061
 */

undefined2 __cdecl16near FUN_1048_0034(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1048_0000(0x3b);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}


