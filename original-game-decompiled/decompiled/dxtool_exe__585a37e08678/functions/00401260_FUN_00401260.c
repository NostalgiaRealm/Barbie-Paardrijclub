
/* ==== FUN_00401260 @ 00401260 ==== 
 * signature: undefined4 __stdcall FUN_00401260(void)
 * body: 00401260-00401414
 */

undefined4 FUN_00401260(void)

{
  int iVar1;
  LRESULT LVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  undefined4 *puVar4;
  LRESULT *pLVar5;
  undefined4 *in_stack_00000010;
  LRESULT LStack_420;
  int local_40c;
  CHAR *pCStack_408;
  CHAR aCStack_3f0 [268];
  undefined4 auStack_2e4 [12];
  uint uStack_2b4;
  uint uStack_2b0;
  undefined4 auStack_178 [90];
  CHAR *pCStack_10;
  
  uVar3 = 0;
  LStack_420 = 0;
  iVar1 = (*(code *)in_stack_00000010[2])(1);
  if (-1 < iVar1) {
    puVar4 = auStack_2e4;
    for (iVar1 = 0x5b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_2e4[0] = 0x16c;
    puVar4 = auStack_178;
    for (iVar1 = 0x5b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_178[0] = 0x16c;
    iVar1 = (**(code **)(*unaff_EDI + 0x2c))(unaff_EDI,auStack_2e4,auStack_178);
    if (-1 < iVar1) {
      pLVar5 = &LStack_420;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pLVar5 = 0;
        pLVar5 = pLVar5 + 1;
      }
      LStack_420 = in_stack_00000010[1];
      pCStack_408 = pCStack_10;
      LVar2 = SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      LStack_420 = LVar2;
      iVar1 = LoadStringA(DAT_00407370,0x22,aCStack_3f0,0xff);
      if (iVar1 != 0) {
        LStack_420 = LVar2;
        wsprintfA(aCStack_3f0,s__s__dK_00407080,aCStack_3f0,uStack_2b4 >> 10);
        pCStack_408 = aCStack_3f0;
        SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      }
      iVar1 = LoadStringA(DAT_00407370,0x24,aCStack_3f0,0xff);
      if (iVar1 != 0) {
        LStack_420 = LVar2;
        wsprintfA(aCStack_3f0,s__s__dK_00407080,aCStack_3f0,uStack_2b0 >> 10);
        pCStack_408 = aCStack_3f0;
        SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      }
    }
    uVar3 = 1;
    (**(code **)(local_40c + 8))(&local_40c);
  }
  return uVar3;
}


