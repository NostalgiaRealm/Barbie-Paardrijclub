
/* ==== FUN_1000_005c @ 1000:005c ==== 
 * signature: undefined __cdecl16near FUN_1000_005c(void)
 * body: 1000:005c-1000:009f
 */

undefined2 __cdecl16near FUN_1000_005c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6 [2];
  
  pcVar1 = (code *)FUN_1000_0000();
  if ((pcVar1 == (code *)0x0) && (in_DX == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)(0x1000);
  }
  return uVar2;
}


