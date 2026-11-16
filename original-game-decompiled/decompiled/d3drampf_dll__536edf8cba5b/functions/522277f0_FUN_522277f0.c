
/* ==== FUN_522277f0 @ 522277f0 ==== 
 * signature: undefined4 * __stdcall FUN_522277f0(void)
 * body: 522277f0-52227845
 */

undefined4 * FUN_522277f0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 *puVar2;
  undefined4 local_4;
  
  puVar2 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x14);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = *puVar2;
  puVar2[2] = local_4;
  puVar2[3] = unaff_retaddr;
  puVar2[4] = 0;
  return puVar2;
}


