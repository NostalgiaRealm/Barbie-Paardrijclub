
/* ==== FUN_1048_0062 @ 1048:0062 ==== 
 * signature: undefined __cdecl16near FUN_1048_0062(void)
 * body: 1048:0062-1048:008f
 */

undefined2 __cdecl16near FUN_1048_0062(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1048_0000(0x3e);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}


