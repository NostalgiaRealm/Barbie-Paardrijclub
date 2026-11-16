
/* ==== FUN_0041dca0 @ 0041dca0 ==== 
 * signature: undefined __fastcall FUN_0041dca0(int param_1)
 * body: 0041dca0-0041dd3c
 */

void __fastcall FUN_0041dca0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 unaff_EDI;
  undefined1 local_18 [2];
  undefined1 local_16 [18];
  float *pfStack_4;
  
  iVar1 = *(int *)(param_1 + 0x94);
  (**(code **)(*DAT_0080a48c + 8))(local_18,local_16);
  *pfStack_4 = (float)(int)(short)unaff_EDI;
  fVar3 = (float)(int)(short)((uint)unaff_EDI >> 0x10);
  pfStack_4[1] = fVar3;
  if (*(short *)(param_1 + 0xfa) == 0) {
    iVar2 = *(int *)(iVar1 + 0xb0);
    *pfStack_4 = (float)(int)(short)unaff_EDI - (float)*(int *)(iVar1 + 0xac);
    pfStack_4[1] = fVar3 - (float)iVar2;
    return;
  }
  return;
}


