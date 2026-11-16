
/* ==== FindHandler @ 2bfa3350 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfa3350-2bfa35ed
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int *piStack_18;
  uint uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    FUN_2bfa5040();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      FUN_2bfa5040();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      FUN_2bfa5040();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    piStack_18 = (int *)FUN_2bfa36d0((int)param_5,param_7,iVar2,&uStack_c,&uStack_8);
    if (uStack_c < uStack_8) {
      do {
        if ((*piStack_18 <= iVar2) && (iVar2 <= piStack_18[1])) {
          p_Var6 = (_s_HandlerType *)piStack_18[4];
          for (iVar5 = piStack_18[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              puStack_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_2bfa350f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_2bfa34e9:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*puStack_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*puStack_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_2bfa350f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_2bfa34e0:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_2bfa34e5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_2bfa34e0;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_2bfa34e5:
                  if (iVar10 == 0) goto LAB_2bfa34e9;
                }
                bVar12 = false;
              }
              if (bVar12) {
                FUN_2bfa3860((pthreadlocinfo)param_1,param_2,(int)param_3,param_4,param_5,p_Var6,
                             (_s_CatchableType *)*piVar8,piStack_18,param_7,param_8);
                goto LAB_2bfa356d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_2bfa356d:
        piStack_18 = piStack_18 + 5;
        uStack_c = uStack_c + 1;
      } while (uStack_c < uStack_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_2bfa35f0((pthreadlocinfo)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    FUN_2bfa4fc0();
  }
  return;
}


