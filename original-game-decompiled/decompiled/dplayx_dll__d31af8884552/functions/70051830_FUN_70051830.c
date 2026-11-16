
/* ==== FUN_70051830 @ 70051830 ==== 
 * signature: uint __cdecl FUN_70051830(int param_1, uint param_2)
 * body: 70051830-7005185b
 */

uint __cdecl FUN_70051830(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return (*(uint *)(param_1 + 0x68) == 0) - 1 & *(uint *)(param_1 + 0x68);
  }
  uVar1 = FUN_700517d0(param_1,param_2);
  return uVar1;
}


