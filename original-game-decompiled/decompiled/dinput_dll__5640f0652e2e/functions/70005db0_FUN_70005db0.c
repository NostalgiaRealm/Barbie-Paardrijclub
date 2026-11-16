
/* ==== FUN_70005db0 @ 70005db0 ==== 
 * signature: undefined4 __stdcall FUN_70005db0(int param_1, uint * param_2)
 * body: 70005db0-70005ec5
 */

undefined4 FUN_70005db0(int param_1,uint *param_2)

{
  uint uVar1;
  LSTATUS LVar2;
  byte *pbVar3;
  HKEY unaff_EDI;
  CHAR aCStack_8c [64];
  CHAR aCStack_4c [76];
  
  param_2[5] = 0x6f1d2b70;
  param_2[6] = 0x11cfd5a0;
  uVar1 = *(uint *)(param_1 + 0x20);
  param_2[7] = 0x4544c7bf;
  param_2[8] = 0x5453;
  param_2[9] = uVar1;
  RtlMoveMemory(param_2 + 0x8c,param_1 + 0x720,0x200);
  LoadStringA(DAT_70010448,0x12,aCStack_8c,0x40);
  wsprintfA(aCStack_4c,aCStack_8c,*(int *)(param_1 + 8) + 1);
  MultiByteToWideChar(0,0,aCStack_4c,-1,(LPWSTR)(param_2 + 10),0x104);
  if (*param_2 < 0x44c) {
    return 0;
  }
  uVar1 = FUN_70006750(param_1,1,(PHKEY)&stack0xffffff48);
  if (-1 < (int)uVar1) {
    LVar2 = FUN_7000e740(unaff_EDI,s_CLSID_700100c0,&stack0xffffff4c);
    if ((LVar2 != 0) ||
       (pbVar3 = FUN_70007bc0(param_2 + 0x10e,&stack0xffffff4c), pbVar3 == (byte *)0x0)) {
      param_2[0x10e] = 0;
      param_2[0x10f] = 0;
      param_2[0x110] = 0;
      param_2[0x111] = 0;
    }
    RegCloseKey(unaff_EDI);
    return 0;
  }
  return 0;
}


