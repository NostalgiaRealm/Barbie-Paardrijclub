
/* ==== FUN_0041f224 @ 0041f224 ==== 
 * signature: undefined4 __register FUN_0041f224(void)
 * body: 0041f224-0041f271
 */

undefined4 FUN_0041f224(void)

{
  undefined4 in_EAX;
  undefined2 uVar3;
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  if (in_stack_00000004 != DAT_0047b580) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    uVar3 = 0;
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      uVar3 = 0;
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00402650(8);
        *puVar2 = DAT_0047b58c;
        puVar2[1] = in_stack_00000004;
        DAT_0047b58c = puVar2;
        BVar1 = EnableWindow(in_stack_00000004,0);
        uVar3 = (undefined2)((uint)BVar1 >> 0x10);
      }
    }
  }
  return CONCAT22(uVar3,1);
}


