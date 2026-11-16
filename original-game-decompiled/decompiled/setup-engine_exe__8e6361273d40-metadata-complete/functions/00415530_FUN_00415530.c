
/* ==== FUN_00415530 @ 00415530 ==== 
 * signature: undefined __register FUN_00415530(int * param_1, char param_2)
 * body: 00415530-004155c2
 */

void FUN_00415530(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  tagPOINT tStack_18;
  LONG LStack_10;
  LONG LStack_c;
  
  uVar1 = FUN_00402c24(param_1,0x41e83c);
  uVar2 = extraout_ECX;
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf04e);
    FUN_004031a0(uVar2);
    uVar2 = extraout_ECX_00;
  }
  if (DAT_0047e5c8 == (int *)0x0) {
    DAT_0047e5c8 = param_1;
    if ((*(byte *)((int)param_1 + 0x36) & 1) != 0) {
      GetCursorPos(&tStack_18);
      FUN_00414c90(param_1,&tStack_18.x,&LStack_10);
      tStack_18.x = LStack_10;
      tStack_18.y = LStack_c;
      uVar2 = FUN_0040666c((undefined2 *)&tStack_18);
      FUN_00415714(param_1,0x202,0,uVar2);
      uVar2 = extraout_ECX_01;
    }
    if (param_1 == DAT_0047e5c8) {
      FUN_004143bc(param_1,param_2,uVar2);
    }
  }
  return;
}


