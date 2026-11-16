
/* ==== FUN_56674ee0 @ 56674ee0 ==== 
 * signature: undefined1 * __cdecl FUN_56674ee0(int * param_1, int param_2, int param_3, int * param_4, uint param_5, uint param_6, uint param_7)
 * body: 56674ee0-56675286
 */

undefined1 * __cdecl
FUN_56674ee0(int *param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,
            uint param_7)

{
  short *psVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  short local_c [2];
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  short *local_4;
  
  iVar4 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  local_6 = 1;
  local_7 = 4;
  local_8 = 1;
  FUN_56673df0(*(int *)param_1[0x153] + 0xf4,param_2,param_6);
  if ((undefined **)*param_1 == &PTR_FUN_566812e0) {
    if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
      puVar2 = (undefined1 *)FUN_56675ec0((int)param_1,param_2,3,param_4,param_5,param_7);
      return puVar2;
    }
    if (*(int *)(iVar4 + 0x1e4) == 0) {
      puVar2 = (undefined1 *)FUN_56675ec0((int)param_1,param_2,3,param_4,param_5,param_7);
      return puVar2;
    }
    if (param_2 != 1) {
      puVar2 = (undefined1 *)
               FUN_566763f0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_6,(ushort *)0x0,(ushort *)0x0);
      return puVar2;
    }
    puVar2 = (undefined1 *)FUN_56678440((int)param_1,(int)param_4,(int *)param_1[0x286],param_5);
    return puVar2;
  }
  if (((((param_2 == 4) || (param_2 == 6)) || (param_2 == 5)) && (param_5 < DAT_56687444)) &&
     ((*(int *)(iVar4 + 0x1e4) == 0 || ((param_7 & 4) != 0)))) {
    local_4 = (short *)(param_5 * 0x20);
    uVar3 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar3;
    if ((DAT_56687454 <= uVar3 + (int)local_4) || (DAT_56687448 <= param_1[0x280] + param_6)) {
      FUN_56673e40((int)param_1);
    }
    piVar8 = (int *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *param_4;
      param_4 = param_4 + 1;
      piVar8 = piVar8 + 1;
    }
    if (param_2 == 4) {
      psVar5 = &DAT_566825e0;
    }
    else if (param_2 == 5) {
      psVar5 = &DAT_56682de0;
    }
    else {
      psVar5 = local_4;
      if (param_2 == 6) {
        psVar5 = &DAT_566835e0;
      }
    }
    uVar3 = param_1[0x27e];
    psVar1 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    for (uVar7 = param_6; uVar7 != 0; uVar7 = uVar7 - 1) {
      sVar6 = (short)(uVar3 >> 5);
      *psVar1 = *psVar5 + sVar6;
      psVar1[1] = psVar5[1] + sVar6;
      psVar1[2] = psVar5[2] + sVar6;
      psVar1[3] = 0x700;
      psVar1 = psVar1 + 4;
      psVar5 = psVar5 + 4;
    }
    psVar5 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_6;
    psVar5 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + (int)local_4;
    param_1[0x280] = param_1[0x280] + param_6;
    return (undefined1 *)0x0;
  }
  FUN_56673e40((int)param_1);
  if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
    if (param_2 == 1) {
      local_c[0] = (short)param_6;
      local_c[1] = 0;
      puVar2 = FUN_566740c0((int)param_1,param_4,local_c,(undefined4 *)&local_8);
      return puVar2;
    }
    puVar2 = FUN_566743c0((int)param_1,param_2,param_4,param_6);
    return puVar2;
  }
  if (*(int *)(iVar4 + 0x1e4) != 0) {
    if (param_2 != 1) {
      puVar2 = (undefined1 *)
               FUN_566749e0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_6,(ushort *)0x0,(undefined2 *)0x0);
      return puVar2;
    }
    puVar2 = (undefined1 *)FUN_56678440((int)param_1,(int)param_4,(int *)param_1[0x286],param_5);
    return puVar2;
  }
  if (param_2 == 1) {
    local_c[0] = (short)param_6;
    local_c[1] = 0;
    puVar2 = FUN_566740c0((int)param_1,param_4,local_c,(undefined4 *)&local_8);
    return puVar2;
  }
  puVar2 = FUN_566743c0((int)param_1,param_2,param_4,param_6);
  return puVar2;
}


