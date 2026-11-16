
/* ==== FUN_00402110 @ 00402110 ==== 
 * signature: undefined __thiscall FUN_00402110(void * this, int param_1)
 * body: 00402110-004021b9
 */

void __thiscall FUN_00402110(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar1 < 0x271a) {
    if (iVar1 == 0x2719) {
      if (*(short *)((int)this + 0x1c0) != 0) {
        return;
      }
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Game_Started__008002c0);
      OutputDebugStringA(&DAT_008002d0);
      *(undefined2 *)((int)this + 0x1c0) = 1;
      if (*(undefined4 **)((int)this + 0x24c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x24c))(1);
      }
      *(undefined4 *)((int)this + 0x24c) = 0;
      return;
    }
    if ((9999 < iVar1) && (iVar1 < 0x2719)) {
      FUN_00402040(this,*(int *)((int)this + iVar1 * 4 + -0x9a3c));
      return;
    }
  }
  else if (iVar1 == 0x32cf) {
    FUN_0041d190(this,PTR_s_db03018_008000d4);
  }
  FUN_0041c290(this,param_1);
  return;
}


