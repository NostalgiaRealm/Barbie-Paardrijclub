
/* ==== FUN_70051860 @ 70051860 ==== 
 * signature: uint __cdecl FUN_70051860(int param_1, uint param_2)
 * body: 70051860-7005188c
 */

uint __cdecl FUN_70051860(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == 1) {
    return (*(uint *)(param_1 + 0x6c) == 0) - 1 & *(uint *)(param_1 + 0x6c);
  }
  uVar1 = FUN_700517d0(param_1,param_2);
  return uVar1;
}


