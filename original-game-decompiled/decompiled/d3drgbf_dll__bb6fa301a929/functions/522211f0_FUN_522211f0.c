
/* ==== FUN_522211f0 @ 522211f0 ==== 
 * signature: int __cdecl FUN_522211f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 522211f0-52221266
 */

int __cdecl
FUN_522211f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined4 *local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x34;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    uRam00000044 = 0;
    uRam00000038 = param_1;
    uRam0000003c = param_2;
    uRam00000040 = param_4;
    uRam00000060 = param_3;
    uRam00000034 = unaff_retaddr;
    *local_4 = 0x34;
    iVar1 = 0;
  }
  return iVar1;
}


