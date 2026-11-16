
/* ==== FUN_0042ac79 @ 0042ac79 ==== 
 * signature: undefined __register FUN_0042ac79(int * param_1, int * param_2)
 * body: 0042ac79-0042ac7b
 */

void FUN_0042ac79(int *param_1,int *param_2)

{
  int iVar1;
  LPARAM lParam;
  tagPOINT tStack_20;
  LONG LStack_18;
  LONG LStack_14;
  
  if (*param_2 == 0x112) {
    tStack_20.x = 0x42ac97;
    (**(code **)(*param_1 + 0x40))(param_1,param_2);
  }
  else {
    tStack_20.x = param_1[0x49];
    (**(code **)(*param_1 + 0x7c))(param_1,param_2,param_1[0x45]);
    iVar1 = *param_2;
    if (iVar1 == 0x30) {
      if (DAT_0047e5c0 != '\0') {
        SendMessageA((HWND)param_1[0x45],0xd3,3,0);
      }
    }
    else if (((iVar1 == 0x201) || (iVar1 == 0x203)) && ((char)param_1[0xf] == '\x01')) {
      GetCursorPos(&tStack_20);
      FUN_00414c90(param_1,&tStack_20.x,&LStack_18);
      tStack_20.x = LStack_18;
      tStack_20.y = LStack_14;
      lParam = FUN_0040666c((undefined2 *)&tStack_20);
      SendMessageA((HWND)param_1[0x45],0x202,0,lParam);
      FUN_00415530(param_1,'\0');
    }
  }
  return;
}


