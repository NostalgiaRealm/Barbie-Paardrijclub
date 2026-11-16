
/* ==== FUN_00422fc2 @ 00422fc2 ==== 
 * signature: undefined __register FUN_00422fc2(int * param_1)
 * body: 00422fc2-00422fc3
 */

void FUN_00422fc2(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  if (((*(char *)((int)param_1 + 0x116) == '\x01') && (*(int *)(DAT_0047e624 + 0x28) != 0)) &&
     (*(int *)(*(int *)(DAT_0047e624 + 0x28) + 0x130) != 0)) {
    SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x234,0,0);
  }
  return;
}


