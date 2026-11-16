
/* ==== FUN_70008070 @ 70008070 ==== 
 * signature: undefined __stdcall FUN_70008070(int param_1, int param_2)
 * body: 70008070-700080cf
 */

void FUN_70008070(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x20),-1,(LPSTR)(param_1 + 0x20),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  return;
}


