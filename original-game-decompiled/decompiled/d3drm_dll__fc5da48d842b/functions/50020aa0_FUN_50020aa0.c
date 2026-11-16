
/* ==== FUN_50020aa0 @ 50020aa0 ==== 
 * signature: undefined __cdecl FUN_50020aa0(int * param_1, float param_2)
 * body: 50020aa0-50020b95
 */

void __cdecl FUN_50020aa0(int *param_1,float param_2)

{
  uint uVar1;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar2;
  int iStack_40;
  float fStack_3c;
  int *piStack_38;
  float fStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = 0;
  uStack_2c = 0;
  pcStack_30 = s_MeshVertexColors_5004f55c;
  fStack_34 = param_2;
  piStack_38 = param_1;
  fStack_3c = 8.726969e+09;
  (**(code **)(*param_1 + 100))();
  fStack_3c = 1.4013e-45;
  iStack_40 = 3;
  (**(code **)(*param_1 + 0x6c))();
  iStack_40 = 0;
  if (0 < unaff_ESI) {
    do {
      uVar1 = FUN_50017e90(unaff_EDI,iStack_40);
      fVar2 = D3DRMColorGetRed(uVar1);
      fStack_3c = (float)fVar2;
      fVar2 = D3DRMColorGetBlue((byte)uVar1);
      piStack_38 = (int *)(float)fVar2;
      fVar2 = D3DRMColorGetGreen(uVar1);
      fStack_34 = (float)fVar2;
      fVar2 = D3DRMColorGetAlpha(uVar1);
      pcStack_30 = (char *)(float)fVar2;
      (**(code **)(*param_1 + 0x6c))(param_1,param_2,&iStack_40,1,3);
      (**(code **)(*param_1 + 0x70))(param_1,param_2,&stack0xffffffac,4,1,1);
      (**(code **)(*param_1 + 0x7c))(param_1,param_2,1,1);
      if (iStack_40 - unaff_ESI != -1) {
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,0);
      }
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < unaff_ESI);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,1);
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  return;
}


