
/* ==== FUN_5888a700 @ 5888a700 ==== 
 * signature: undefined4 __cdecl FUN_5888a700(int param_1, int * param_2)
 * body: 5888a700-5888a870
 */

undefined4 __cdecl FUN_5888a700(int param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  LPCSTR pCVar3;
  bool bVar4;
  
  bVar4 = false;
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0xe);
    pCVar3 = (LPCSTR)*param_2;
    while (pCVar3 != (LPCSTR)0x0) {
      if (bVar4) {
        FUN_588858f0(pvVar1,0x13);
      }
      FUN_5888a4c0(pvVar1,pCVar3);
      if ((uint *)param_2[1] != (uint *)0x0) {
        FUN_5888a500(pvVar1,(uint *)param_2[1]);
      }
      bVar4 = true;
      pCVar3 = (LPCSTR)param_2[2];
      param_2 = param_2 + 2;
    }
    FUN_588858f0(pvVar1,0xf);
    FUN_588858f0(pvVar1,0xb);
    return 0;
  }
  if (iVar2 == 2) {
    if (DAT_58898138 != 0) {
      FUN_5888a320(pvVar1,DAT_58898138);
      FUN_58885870(pvVar1,&DAT_5889821c);
      iVar2 = *param_2;
      while (iVar2 != 0) {
        if (bVar4) {
          FUN_58885870(pvVar1,&DAT_58898218);
        }
        FUN_58885870(pvVar1,&DAT_588981a4);
        if (param_2[1] != 0) {
          FUN_58885870(pvVar1,&DAT_58898198);
          FUN_5888a560(pvVar1);
        }
        bVar4 = true;
        iVar2 = param_2[2];
        param_2 = param_2 + 2;
      }
      FUN_58885870(pvVar1,&DAT_58898214);
      DAT_58898138 = DAT_58898138 + -1;
      FUN_5888a320(pvVar1,DAT_58898138);
      FUN_58885870(pvVar1,&DAT_58898208);
      return 0;
    }
    return 0x10;
  }
  if (iVar2 == 3) {
    return 7;
  }
  return 0;
}


