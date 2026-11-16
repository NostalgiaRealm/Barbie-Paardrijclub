
/* ==== CCmdTarget::OnCmdMsg @ 0041ae1e ==== 
 * signature: int __thiscall OnCmdMsg(CCmdTarget * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 0041ae1e-0041af41
 * note: Library Function - Single Match  public: virtual int __thiscall CCmdTarget::OnCmdMsg(unsigned int,int,void *,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CCmdTarget::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CCmdTarget::OnCmdMsg
          (CCmdTarget *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  void *_Buf1;
  int *piVar1;
  AFX_MODULE_STATE *pAVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  
  if (param_2 == -2) {
    pAVar2 = AfxGetModuleState();
    uVar3 = (**(code **)(**(int **)(pAVar2 + 0x1038) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar3 = 0;
    if (param_2 == -3) {
      _Buf1 = *(void **)((int)param_3 + 0x30);
      puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x34))();
      while ((puVar4 != (undefined4 *)0x0 && (uVar3 == 0))) {
        iVar5 = ((int *)puVar4[1])[1];
        piVar1 = (int *)puVar4[1];
        while (((iVar5 != 0 && (piVar1[2] != 0)) && (uVar3 == 0))) {
          if (piVar1[1] == param_1) {
            if (_Buf1 == (void *)0x0) {
              iVar5 = *piVar1;
            }
            else {
              if ((void *)*piVar1 == (void *)0x0) goto LAB_0041aec2;
              iVar5 = _memcmp(_Buf1,(void *)*piVar1,0x10);
            }
            if (iVar5 == 0) {
              uVar3 = 1;
              *(int *)((int)param_3 + 4) = piVar1[2];
            }
          }
LAB_0041aec2:
          iVar5 = piVar1[4];
          piVar1 = piVar1 + 3;
        }
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      if (param_2 != -1) {
        uVar3 = (uint)param_2 >> 0x10;
        param_2 = param_2 & 0xffff;
      }
      if (uVar3 == 0) {
        uVar3 = 0x111;
      }
      for (puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        pAVar6 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar4[1],uVar3,param_2,param_1);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          iVar5 = DispatchCmdMsg(this,param_1,param_2,*(_func_void **)(pAVar6 + 0x14),param_3,
                                 *(uint *)(pAVar6 + 0x10),param_4);
          return iVar5;
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


