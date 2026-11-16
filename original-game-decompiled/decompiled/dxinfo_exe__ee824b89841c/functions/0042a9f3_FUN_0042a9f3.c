
/* ==== FUN_0042a9f3 @ 0042a9f3 ==== 
 * signature: undefined4 __thiscall FUN_0042a9f3(void * this, tagCREATESTRUCTA * param_1)
 * body: 0042a9f3-0042aa2e
 */

undefined4 __thiscall FUN_0042a9f3(void *this,tagCREATESTRUCTA *param_1)

{
  uint uVar1;
  
  if (DAT_0044010c != 0) {
    uVar1 = *(uint *)(param_1 + 0x20);
    if ((uVar1 & 0x600) != 0) {
      *(uint *)(param_1 + 0x20) = uVar1 | 0x40000;
    }
    if (((byte)param_1[0x22] & 0xc0) != 0) {
      param_1[0x2c] = (tagCREATESTRUCTA)((byte)param_1[0x2c] | 0x80);
    }
  }
  CFrameWnd::PreCreateWindow(this,param_1);
  param_1[0x2d] = (tagCREATESTRUCTA)((byte)param_1[0x2d] & 0xfd);
  return 1;
}


