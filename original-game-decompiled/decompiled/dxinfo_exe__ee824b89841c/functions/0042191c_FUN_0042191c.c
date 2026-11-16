
/* ==== FUN_0042191c @ 0042191c ==== 
 * signature: undefined4 __thiscall FUN_0042191c(void * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 0042191c-0042197c
 */

undefined4 __thiscall
FUN_0042191c(void *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  CNoTrackObject *pCVar4;
  
  iVar2 = CCmdTarget::OnCmdMsg(this,param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    uVar3 = 0;
    if (*(int *)((int)this + 0x3c) != 0) {
      pCVar4 = CThreadLocalObject::GetData
                         ((CThreadLocalObject *)&DAT_0043ff10,
                          CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
      pCVar4 = pCVar4 + 0xc0;
      uVar1 = *(undefined4 *)pCVar4;
      *(void **)pCVar4 = this;
      uVar3 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))(param_1,param_2,param_3,param_4);
      *(undefined4 *)pCVar4 = uVar1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


