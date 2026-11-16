
/* ==== FUN_1028_0d3e @ 1028:0d3e ==== 
 * signature: undefined __cdecl16far FUN_1028_0d3e(void)
 * body: 1028:0d3e-1028:0d6b
 */

undefined2 __cdecl16far FUN_1028_0d3e(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int in_DX;
  undefined2 uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined2 *)FUN_1028_0cc6(param_1);
  if (in_DX != 0 || puVar1 != (undefined2 *)0x0) {
    uVar2 = *puVar1;
    *puVar1 = param_2;
  }
  return uVar2;
}


