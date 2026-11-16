
/* ==== FUN_2bf6ff65 @ 2bf6ff65 ==== 
 * signature: CAssoc * __thiscall FUN_2bf6ff65(void * this, void * param_1)
 * body: 2bf6ff65-2bf6ffc2
 */

CAssoc * __thiscall FUN_2bf6ff65(void *this,void *param_1)

{
  int *piVar1;
  CAssoc *pCVar2;
  uint local_8;
  
  pCVar2 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar2 == (CAssoc *)0x0) {
    piVar1 = (int *)((int)this + 4);
    if (*piVar1 == 0) {
      FUN_2bf6fdd1(this,*(int *)((int)this + 8),1);
    }
    pCVar2 = (CAssoc *)FUN_2bf6fe9c((int)this);
    *(uint *)(pCVar2 + 4) = local_8;
    *(void **)(pCVar2 + 8) = param_1;
    *(undefined4 *)pCVar2 = *(undefined4 *)(*piVar1 + local_8 * 4);
    *(CAssoc **)(*piVar1 + local_8 * 4) = pCVar2;
  }
  return pCVar2 + 0xc;
}


