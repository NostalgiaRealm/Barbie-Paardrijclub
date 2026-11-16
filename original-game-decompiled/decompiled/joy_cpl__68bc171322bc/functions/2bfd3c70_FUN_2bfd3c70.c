
/* ==== FUN_2bfd3c70 @ 2bfd3c70 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3c70(void)
 * body: 2bfd3c70-2bfd3daf
 */

undefined4 FUN_2bfd3c70(void)

{
  LPVOID pvVar1;
  LRESULT LVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined1 *lParam;
  byte local_5;
  
  pvVar1 = (LPVOID)FUN_2bfdeb43(0x40);
  LVar2 = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x146,0,0);
  bVar5 = (byte)LVar2;
  while (bVar5 != 0) {
    bVar5 = bVar5 - 1;
    SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x144,(uint)bVar5,0);
  }
  local_5 = 0;
  puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar3 = 0x424;
  iVar4 = DAT_2bfe62a0;
  while (iVar4 != 0) {
    lParam = (undefined1 *)0x0;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[local_5],puVar3,4);
    if (puVar3 != (undefined4 *)0xffffffe4) {
      lParam = &stack0xffffffe8;
      iVar4 = lstrlenW((LPCWSTR)(puVar3 + 7));
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,(LPCWSTR)(puVar3 + 7),-1,&stack0xffffffe8,iVar4 * 2 + 2,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x143,0,(LPARAM)lParam);
    local_5 = local_5 + 1;
    iVar4 = (&DAT_2bfe62a0)[local_5];
  }
  if (pvVar1 != (LPVOID)0x0) {
    FUN_2bfdeb75(pvVar1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar3);
  }
  return 0;
}


