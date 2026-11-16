
/* ==== FUN_50026570 @ 50026570 ==== 
 * signature: int * __stdcall FUN_50026570(int * * * param_1, int * * * param_2)
 * body: 50026570-5002657a
 */

int * FUN_50026570(int ***param_1,int ***param_2)

{
  int ***pppiVar1;
  int **ppiVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_EBX;
  undefined4 unaff_EBP;
  int ***pppiVar5;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar6;
  int **ppiStack_78;
  int *apiStack_74 [2];
  undefined4 auStack_6c [21];
  uint uStack_18;
  
  if ((param_1[0xa1] == (int **)0x0) && (param_1[0xd4] == (int **)0x0)) {
    return (int *)0x0;
  }
  pppiVar1 = param_1 + (uint)param_2[5] % 0x11 + 0x44;
  for (ppiStack_78 = param_1[(uint)param_2[5] % 0x11 + 0x44];
      (ppiStack_78 != (int **)0x0 && ((int ***)ppiStack_78[9] != param_2));
      ppiStack_78 = (int **)ppiStack_78[1]) {
  }
  if (ppiStack_78 == (int **)0x0) {
    ppiVar2 = param_1[0x7b];
    iVar3 = FUN_5002cce0(param_2,(int)param_1,apiStack_74);
    if (iVar3 != 0) {
      return (int *)0x0;
    }
    puVar6 = auStack_6c;
    auStack_6c[0] = 0x6c;
    (**(code **)(*apiStack_74[0] + 0x58))(apiStack_74[0]);
    iVar3 = (**(code **)*unaff_EBX)(unaff_EBX,&DAT_5004b0d0,&ppiStack_78);
    if (iVar3 != 0) {
      FUN_500134b0(0x8876030f);
      return (int *)0x0;
    }
    uVar4 = FUN_50010e20((int *)&stack0xffffff74,0x78);
    if (uVar4 != 0) {
      return (int *)0x0;
    }
    puVar6[8] = param_1;
    puVar6[9] = param_2;
    puVar6[0x11] = puVar6;
    puVar6[0x12] = 0;
    puVar6[0x13] = 0;
    if ((uStack_18 & 0x4000) == 0) {
      puVar6[0x14] = 0;
    }
    else {
      puVar6[0x14] = 1;
    }
    puVar6[0x15] = 1;
    puVar6[0x16] = 0;
    puVar6[0x17] = unaff_EBP;
    puVar6[0x18] = unaff_EDI;
    puVar6[10] = 0;
    puVar6[3] = 0;
    puVar6[2] = 0;
    puVar6[5] = 0;
    puVar6[4] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[0xc] = puVar6[10];
    if (puVar6[0xc] != 0) {
      *(undefined4 **)puVar6[10] = puVar6 + 0xc;
    }
    pppiVar5 = param_1 + 0x56;
    puVar6[10] = puVar6 + 0xb;
    puVar6[0xb] = puVar6 + 10;
    puVar6[0xe] = *pppiVar5;
    if (puVar6[0xe] != 0) {
      (*pppiVar5)[2] = puVar6 + 0xe;
    }
    *pppiVar5 = (int **)(puVar6 + 0xb);
    puVar6[0xd] = pppiVar5;
    puVar6[0x1a] = puVar6 + 0xb;
    puVar6[0x1b] = param_2[0x2d];
    puVar6[0x1c] = param_2[0x2e];
    puVar6[0x1d] = param_2[0x2f];
    (**(code **)(*unaff_EDI + 0x10))(unaff_EDI,ppiVar2,puVar6 + 0x19);
    iVar3 = FUN_50035e30((int)param_2,FUN_50026830,ppiStack_78);
    if (iVar3 != 0) {
      (**(code **)(*apiStack_74[0] + 8))();
      (**(code **)(*apiStack_74[0] + 8))(apiStack_74[0]);
      FUN_50010ea0(unaff_ESI);
      return (int *)0x0;
    }
    ppiStack_78[1] = (int *)*pppiVar1;
    if (ppiStack_78[1] != (int *)0x0) {
      **pppiVar1 = (int *)(ppiStack_78 + 1);
    }
    *pppiVar1 = ppiStack_78;
    *ppiStack_78 = (int *)pppiVar1;
  }
  return (int *)ppiStack_78;
}


