
/* ==== FUN_5222e450 @ 5222e450 ==== 
 * signature: undefined __cdecl FUN_5222e450(int * param_1)
 * body: 5222e450-5222e470
 */

void __cdecl FUN_5222e450(int *param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1[1] + 0x20) & 0x10) != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x48))(param_1,2);
    } while (iVar1 == -0x7789fde4);
  }
  return;
}


