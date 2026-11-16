
/* ==== FUN_70007eb0 @ 70007eb0 ==== 
 * signature: undefined __stdcall FUN_70007eb0(uint * param_1, int param_2)
 * body: 70007eb0-70007fa1
 */

void FUN_70007eb0(uint *param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0xc);
  param_1[1] = *(uint *)(param_2 + 4);
  param_1[2] = uVar2;
  uVar2 = *(uint *)(param_2 + 0x10);
  param_1[3] = uVar3;
  param_1[4] = uVar2;
  uVar2 = *(uint *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x18);
  param_1[5] = *(uint *)(param_2 + 0x14);
  uVar4 = *(uint *)(param_2 + 0x20);
  param_1[6] = uVar3;
  param_1[7] = uVar2;
  param_1[8] = uVar4;
  param_1[9] = *(uint *)(param_2 + 0x24);
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x28),-1,(LPSTR)(param_1 + 10),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  WideCharToMultiByte(0,0,(LPCWSTR)(param_2 + 0x230),-1,(LPSTR)(param_1 + 0x4b),0x104,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  if (0x243 < *param_1) {
    uVar2 = *(uint *)(param_2 + 0x43c);
    uVar3 = *(uint *)(param_2 + 0x440);
    param_1[0x8c] = *(uint *)(param_2 + 0x438);
    uVar4 = *(uint *)(param_2 + 0x444);
    param_1[0x8d] = uVar2;
    param_1[0x8e] = uVar3;
    uVar1 = *(undefined2 *)(param_2 + 0x448);
    param_1[0x8f] = uVar4;
    *(undefined2 *)(param_1 + 0x90) = uVar1;
    *(undefined2 *)((int)param_1 + 0x242) = *(undefined2 *)(param_2 + 0x44a);
  }
  return;
}


