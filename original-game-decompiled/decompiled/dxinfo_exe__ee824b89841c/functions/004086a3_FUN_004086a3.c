
/* ==== FUN_004086a3 @ 004086a3 ==== 
 * signature: undefined4 __thiscall FUN_004086a3(void * this, tagCREATESTRUCTA * param_1)
 * body: 004086a3-004086d3
 */

undefined4 __thiscall FUN_004086a3(void *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFormView::OnCreate(this,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x14);
    uVar2 = 0;
    *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}


