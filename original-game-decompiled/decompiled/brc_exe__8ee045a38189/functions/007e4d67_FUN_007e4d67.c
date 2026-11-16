
/* ==== FUN_007e4d67 @ 007e4d67 ==== 
 * signature: undefined * __stdcall FUN_007e4d67(void)
 * body: 007e4d67-007e4dca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e4d67(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_007e4dcb(&local_10,(uint *)&stack0x00000004);
  _DAT_00861720 = FUN_007e8093(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_008616f8);
  _DAT_00861718 = (int)DAT_008616fa;
  _DAT_0086171c = (int)DAT_008616f8;
  _DAT_00861724 = &DAT_008616fc;
  return &DAT_00861718;
}


