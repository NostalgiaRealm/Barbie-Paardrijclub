
/* ==== FUN_00460ad8 @ 00460ad8 ==== 
 * signature: undefined __register FUN_00460ad8(void)
 * body: 00460ad8-00460b1b
 */

void FUN_00460ad8(void)

{
  int *piVar1;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_0047eedc;
  local_8 = DAT_0047eee0;
  FUN_00430d50(&local_c,DAT_0047eee4);
  piVar1 = *(int **)(DAT_0047ee8c + 0x254);
  TNewProgressBar_set_Position(piVar1,local_c);
  (**(code **)(*piVar1 + 0x50))();
  return;
}


