
/* ==== FUN_700059b0 @ 700059b0 ==== 
 * signature: undefined4 __stdcall FUN_700059b0(int param_1, int param_2)
 * body: 700059b0-70005a9f
 */

undefined4 FUN_700059b0(int param_1,int param_2)

{
  uint uVar1;
  UINT UVar2;
  HGLOBAL pvVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  
  uVar1 = GetKeyboardType(1);
  if ((char)(uVar1 >> 8) == '\r') {
    if ((uVar1 & 0xff) == 4) {
      pCVar5 = (LPCSTR)0x1;
      *(undefined4 *)(param_1 + 8) = 8;
    }
    else if ((uVar1 & 0xff) == 5) {
      pCVar5 = (LPCSTR)0x2;
      *(undefined4 *)(param_1 + 8) = 9;
    }
    else {
      pCVar5 = (LPCSTR)0x1;
      *(undefined4 *)(param_1 + 8) = 7;
    }
    uVar4 = 0x1f;
    UVar2 = MapVirtualKeyA(0x1b,0);
    if (UVar2 == 1) {
      pCVar5 = pCVar5 + 6;
    }
  }
  else {
    switch(uVar1) {
    case 0:
      *(undefined4 *)(param_1 + 8) = 4;
      return 4;
    case 1:
      pCVar5 = (LPCSTR)0x4;
      *(undefined4 *)(param_1 + 8) = 0xb;
      break;
    default:
      pCVar5 = (LPCSTR)0x3;
      *(undefined4 *)(param_1 + 8) = 10;
      break;
    case 0xd:
    case 0xe:
    case 0xf:
      pCVar5 = (LPCSTR)0x5;
      *(undefined4 *)(param_1 + 8) = 0xc;
    }
    uVar4 = 0xf;
  }
  pvVar3 = FUN_70007cf0(DAT_70010448,pCVar5,&DAT_0000000a);
  *(HGLOBAL *)(param_2 + 0xc) = pvVar3;
  if (pvVar3 == (HGLOBAL)0x0) {
    uVar4 = 0;
  }
  return uVar4;
}


