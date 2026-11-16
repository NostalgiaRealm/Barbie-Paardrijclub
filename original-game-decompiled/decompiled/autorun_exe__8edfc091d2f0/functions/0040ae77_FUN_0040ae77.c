
/* ==== FUN_0040ae77 @ 0040ae77 ==== 
 * signature: undefined * __stdcall FUN_0040ae77(void)
 * body: 0040ae77-0040aeda
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0040ae77(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0040aedb(&local_10,(uint *)&stack0x00000004);
  _DAT_0040f480 = FUN_0040c8e6(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0040f458);
  _DAT_0040f478 = (int)DAT_0040f45a;
  _DAT_0040f47c = (int)DAT_0040f458;
  _DAT_0040f484 = &DAT_0040f45c;
  return &DAT_0040f478;
}


