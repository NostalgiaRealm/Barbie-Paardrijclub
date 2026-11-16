
/* ==== FUN_70007fb0 @ 70007fb0 ==== 
 * signature: undefined __stdcall FUN_70007fb0(uint * param_1, int param_2)
 * body: 70007fb0-70008067
 */

void FUN_70007fb0(uint *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(param_2 + 8);
  uVar5 = *(uint *)(param_2 + 0xc);
  param_1[1] = *(uint *)(param_2 + 4);
  param_1[2] = uVar4;
  uVar4 = *(uint *)(param_2 + 0x10);
  uVar6 = *(uint *)(param_2 + 0x18);
  param_1[3] = uVar5;
  param_1[4] = uVar4;
  uVar4 = *(uint *)(param_2 + 0x1c);
  param_1[5] = *(uint *)(param_2 + 0x14);
  param_1[6] = uVar6;
  param_1[7] = uVar4;
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x20),-1,(LPSTR)(param_1 + 8),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  if (0x13b < *param_1) {
    uVar4 = *(uint *)(param_2 + 0x228);
    *(undefined2 *)(param_1 + 0x4b) = *(undefined2 *)(param_2 + 0x230);
    uVar5 = *(uint *)(param_2 + 0x22c);
    uVar1 = *(undefined2 *)(param_2 + 0x236);
    param_1[0x49] = uVar4;
    uVar2 = *(undefined2 *)(param_2 + 0x232);
    param_1[0x4a] = uVar5;
    uVar3 = *(undefined2 *)(param_2 + 0x234);
    *(undefined2 *)((int)param_1 + 0x12e) = uVar2;
    *(undefined2 *)(param_1 + 0x4c) = uVar3;
    *(undefined2 *)((int)param_1 + 0x132) = uVar1;
  }
  return;
}


