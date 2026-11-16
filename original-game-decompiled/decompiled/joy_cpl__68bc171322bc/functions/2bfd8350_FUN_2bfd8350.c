
/* ==== FUN_2bfd8350 @ 2bfd8350 ==== 
 * signature: undefined __cdecl FUN_2bfd8350(pthreadlocinfo param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 2bfd8350-2bfd8425
 */

void __cdecl
FUN_2bfd8350(pthreadlocinfo param_1,EHRegistrationNode *param_2,void *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,
                                 param_7,param_8), iVar2 == 0)) &&
     (piVar3 = (int *)FUN_2bfd8430((int)param_5,param_7,param_6,&local_8,&local_4),
     local_8 < local_4)) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[3] * 0x10 + piVar3[4];
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_2bfd85c0(param_1,param_2,(int)param_3,param_4,param_5,
                       (_s_HandlerType *)(iVar4 + -0x10),(_s_CatchableType *)0x0,piVar3,param_7,
                       param_8);
        }
      }
      piVar3 = piVar3 + 5;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}


