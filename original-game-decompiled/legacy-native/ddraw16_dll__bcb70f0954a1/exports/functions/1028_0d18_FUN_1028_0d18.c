
/* ==== FUN_1028_0d18 @ 1028:0d18 ==== 
 * signature: undefined __cdecl16far FUN_1028_0d18(void)
 * body: 1028:0d18-1028:0d38;1028:0d3a-1028:0d3d
 */

undefined2 __cdecl16far FUN_1028_0d18(undefined4 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)FUN_1028_0cc6(param_1);
  local_6 = (undefined2 *)CONCAT22(in_DX,puVar1);
  if (in_DX != 0 || puVar1 != (undefined2 *)0x0) {
    return *local_6;
  }
  return 0;
}


