
/* ==== FUN_00423140 @ 00423140 ==== 
 * signature: CObject * __fastcall FUN_00423140(int * param_1)
 * body: 00423140-0042316b
 */

CObject * __fastcall FUN_00423140(int *param_1)

{
  CObject *pCVar1;
  CObject *pCVar2;
  
  if ((CRuntimeClass *)param_1[0x13] == (CRuntimeClass *)0x0) {
    pCVar2 = (CObject *)0x0;
  }
  else {
    pCVar1 = CRuntimeClass::CreateObject((CRuntimeClass *)param_1[0x13]);
    pCVar2 = (CObject *)0x0;
    if (pCVar1 != (CObject *)0x0) {
      (**(code **)(*param_1 + 100))(pCVar1);
      pCVar2 = pCVar1;
    }
  }
  return pCVar2;
}


