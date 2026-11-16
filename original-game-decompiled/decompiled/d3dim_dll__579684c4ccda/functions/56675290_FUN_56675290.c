
/* ==== FUN_56675290 @ 56675290 ==== 
 * signature: undefined1 * __stdcall FUN_56675290(int * param_1, int param_2, int param_3, float * param_4, uint param_5, uint param_6)
 * body: 56675290-56675547
 */

undefined1 *
FUN_56675290(int *param_1,int param_2,int param_3,float *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  short *psVar2;
  undefined1 *puVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short sVar7;
  float *pfVar8;
  uint local_c;
  short *local_8;
  undefined1 *local_4;
  
  EnterCriticalSection(DAT_56687464);
  local_4 = (undefined1 *)FUN_56666290((int)param_1,param_2,param_3,param_4,param_5,&local_c);
  if (local_4 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return local_4;
  }
  if ((((((undefined **)*param_1 != &PTR_FUN_566812e0) && (param_3 == 3)) &&
       ((param_2 == 4 || ((param_2 == 6 || (param_2 == 5)))))) && (param_5 < DAT_56687444)) &&
     (((param_6 & 4) != 0 && ((param_6 & 8) != 0)))) {
    local_8 = (short *)(param_5 * 0x20);
    uVar1 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar1;
    if ((DAT_56687454 <= uVar1 + (int)local_8) || (DAT_56687448 <= param_1[0x280] + local_c)) {
      FUN_56673e40((int)param_1);
    }
    pfVar8 = (float *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = *param_4;
      param_4 = param_4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    if (param_2 == 4) {
      psVar5 = &DAT_566825e0;
    }
    else if (param_2 == 5) {
      psVar5 = &DAT_56682de0;
    }
    else {
      psVar5 = local_8;
      if (param_2 == 6) {
        psVar5 = &DAT_566835e0;
      }
    }
    uVar1 = param_1[0x27e];
    psVar2 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    uVar6 = 0;
    if (local_c != 0) {
      do {
        sVar7 = (short)(uVar1 >> 5);
        *psVar2 = *psVar5 + sVar7;
        uVar6 = uVar6 + 1;
        psVar2[1] = psVar5[1] + sVar7;
        psVar2[2] = psVar5[2] + sVar7;
        psVar2[3] = 0x700;
        psVar2 = psVar2 + 4;
        psVar5 = psVar5 + 4;
      } while (uVar6 < local_c);
    }
    psVar5 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)local_c;
    psVar5 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + (int)local_8;
    param_1[0x280] = param_1[0x280] + local_c;
    LeaveCriticalSection(DAT_56687464);
    return (undefined1 *)0x0;
  }
  local_8 = (short *)(*(int *)(*(int *)param_1[0x153] + 0x5c) + 0x1c4);
  *(uint *)((int)param_1 + 0x9da) = param_6;
  local_4 = (undefined1 *)FUN_56675550((int)param_1,param_3,param_4,param_5);
  if (local_4 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return local_4;
  }
  if (*(int *)((int)local_8 + 0x1c) == 0) {
    if (param_3 != 3) {
      param_4 = (float *)param_1[0x285];
    }
    puVar3 = FUN_56674ee0(param_1,param_2,param_3,(int *)param_4,param_5,local_c,param_6);
    LeaveCriticalSection(DAT_56687464);
    return puVar3;
  }
  LeaveCriticalSection(DAT_56687464);
  return (undefined1 *)0x0;
}


