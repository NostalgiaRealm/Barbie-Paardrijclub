
/* ==== FUN_00413b0e @ 00413b0e ==== 
 * signature: undefined4 __register FUN_00413b0e(void)
 * body: 00413b0e-00413b0f
 */

undefined4 FUN_00413b0e(void)

{
  HANDLE pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  HWND in_stack_00000004;
  
  *(HWND *)((int)DAT_0047b2d8 + 0xc0) = in_stack_00000004;
  SetWindowLongA(in_stack_00000004,-4,*(LONG *)((int)DAT_0047b2d8 + 0xa8));
  uVar2 = GetWindowLongA(in_stack_00000004,-0x10);
  if ((uVar2 & 0x40000000) != 0) {
    LVar3 = GetWindowLongA(in_stack_00000004,-0xc);
    if (LVar3 == 0) {
      SetWindowLongA(in_stack_00000004,-0xc,(LONG)in_stack_00000004);
    }
  }
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_0047e5c4,DAT_0047b2d8);
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_0047e5c2,DAT_0047b2d8);
  pvVar1 = DAT_0047b2d8;
  DAT_0047b2d8 = (HANDLE)0x0;
  uVar4 = (**(code **)((int)pvVar1 + 0xa8))();
  return uVar4;
}


