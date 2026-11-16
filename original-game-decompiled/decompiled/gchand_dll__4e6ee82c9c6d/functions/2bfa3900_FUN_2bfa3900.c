
/* ==== FUN_2bfa3900 @ 2bfa3900 ==== 
 * signature: undefined __cdecl FUN_2bfa3900(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 2bfa3900-2bfa39e2
 */

void __cdecl
FUN_2bfa3900(pthreadlocinfo param_1,EHRegistrationNode *param_2,int param_3,_s_FuncInfo *param_4,
            void *param_5,int param_6,ulong param_7)

{
  undefined4 uVar1;
  pthreadlocinfo ptVar2;
  _ptiddata p_Var3;
  void *pvVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_2bfaddc8;
  pcStack_10 = FUN_2bfa4cac;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = *(undefined4 *)(param_2 + -4);
  p_Var3 = __getptd();
  ptVar2 = p_Var3->ptlocinfo;
  p_Var3 = __getptd();
  iVar5 = p_Var3->_ownlocale;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = param_1;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = param_3;
  local_8 = 1;
  pvVar4 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  *(undefined4 *)(param_2 + -4) = uVar1;
  p_Var3 = __getptd();
  p_Var3->ptlocinfo = ptVar2;
  p_Var3 = __getptd();
  p_Var3->_ownlocale = iVar5;
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) && (pvVar4 != (void *)0x0)) {
    iVar5 = __abnormal_termination();
    DestructExceptionObject((EHExceptionRecord *)param_1,(uchar)iVar5);
  }
  return;
}


