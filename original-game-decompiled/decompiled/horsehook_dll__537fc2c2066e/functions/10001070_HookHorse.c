
/* ==== HookHorse @ 10001070 ==== 
 * signature: undefined __stdcall HookHorse(int param_1)
 * body: 10001070-1000109f
 */

void HookHorse(int param_1)

{
                    /* 0x1070  3  HookHorse */
  if (DAT_10006000 != param_1) {
    DAT_10006000 = param_1;
    DAT_10005360 = SetWindowsHookExA(5,CbtFunc,DAT_10005570,0);
  }
  return;
}


