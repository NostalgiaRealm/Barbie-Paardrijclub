
/* ==== FUN_0042bac7 @ 0042bac7 ==== 
 * signature: undefined __thiscall FUN_0042bac7(void * this, CWnd * param_1, CControlBar * param_2, RECT * param_3)
 * body: 0042bac7-0042bb18
 */

void __thiscall FUN_0042bac7(void *this,CWnd *param_1,CControlBar *param_2,RECT *param_3)

{
  uint *puVar1;
  int iVar2;
  
  if (param_2 == (CControlBar *)0x0) {
    iVar2 = 0;
    puVar1 = &DAT_00434154;
    do {
      if (((*puVar1 ^ *(uint *)(param_1 + 100)) & 0xf000) == 0) {
        param_2 = CFrameWnd::GetControlBar(this,(&DAT_00434150)[iVar2 * 2]);
        break;
      }
      puVar1 = puVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (puVar1 < (uint *)0x434174);
  }
  FUN_00426d58(param_2,param_1,param_3);
  return;
}


