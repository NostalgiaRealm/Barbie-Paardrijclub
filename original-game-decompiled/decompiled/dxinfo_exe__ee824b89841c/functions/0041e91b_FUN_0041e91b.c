
/* ==== FUN_0041e91b @ 0041e91b ==== 
 * signature: undefined4 __thiscall FUN_0041e91b(void * this, CString * param_1, int param_2, LPCSTR param_3, int param_4, int param_5)
 * body: 0041e91b-0041ea22
 */

undefined4 __thiscall
FUN_0041e91b(void *this,CString *param_1,int param_2,LPCSTR param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uchar *lpString1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char local_108 [259];
  uchar local_5;
  
  if (*(int *)(*(int *)(*(int *)((int)this + 8) + param_2 * 4) + -8) == 0) {
    uVar1 = 0;
  }
  else {
    lpString1 = (uchar *)FUN_0041b903(param_1,0x104);
    lstrcpyA((LPSTR)lpString1,*(LPCSTR *)(*(int *)((int)this + 8) + param_2 * 4));
    iVar2 = lstrlenA((LPCSTR)lpString1);
    iVar3 = FUN_0042e415(lpString1,(LPSTR)0x0,0);
    bVar4 = false;
    iVar2 = (iVar2 - iVar3) + 1;
    if (iVar2 == param_4) {
      local_5 = lpString1[iVar2];
      lpString1[param_4] = '\0';
      iVar3 = lstrcmpiA(param_3,(LPCSTR)lpString1);
      bVar4 = iVar3 == 0;
      lpString1[iVar2] = local_5;
    }
    if (bVar4) {
      AfxGetFileTitle((char *)(lpString1 + param_4),local_108,0x104);
      lstrcpynA((LPSTR)lpString1,local_108,0x104);
    }
    else if (*(int *)((int)this + 0x18) != -1) {
      AfxGetFileTitle((char *)(lpString1 + iVar2),local_108,0x104);
      lstrcpynA((LPSTR)(lpString1 + iVar2),local_108,0x104 - iVar2);
      AbbreviateName((char *)lpString1,*(int *)((int)this + 0x18),param_5);
    }
    CString::ReleaseBuffer(param_1,-1);
    uVar1 = 1;
  }
  return uVar1;
}


