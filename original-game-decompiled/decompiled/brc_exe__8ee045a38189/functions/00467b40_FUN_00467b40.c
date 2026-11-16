
/* ==== FUN_00467b40 @ 00467b40 ==== 
 * signature: undefined __fastcall FUN_00467b40(int * param_1)
 * body: 00467b40-00467b9e
 */

void __fastcall FUN_00467b40(int *param_1)

{
  int iVar1;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  undefined1 auStack_8 [4];
  float *pfStack_4;
  
  iVar1 = *param_1;
  fVar2 = (float10)(**(code **)(iVar1 + 0x24))();
  fVar3 = (float10)(**(code **)(iVar1 + 0x28))();
  (**(code **)(iVar1 + 0x5c))(auStack_8,&pfStack_4);
  *pfStack_4 = unaff_EDI;
  pfStack_4[1] = unaff_ESI;
  pfStack_4[2] = (float)(int)(float)fVar2 + unaff_EDI;
  pfStack_4[3] = (float)(int)(float)fVar3 + unaff_ESI;
  return;
}


