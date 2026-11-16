
/* ==== FUN_50033f00 @ 50033f00 ==== 
 * signature: undefined __cdecl FUN_50033f00(int param_1, int param_2, float * param_3)
 * body: 50033f00-5003401e
 */

void __cdecl FUN_50033f00(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  float10 fVar2;
  undefined1 auVar3 [10];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = param_3[1];
  local_c = *param_3;
  local_4 = param_3[2];
  FUN_50012470(&local_c,&local_c,param_2);
  FUN_50012910(&local_c);
  local_24 = param_3[3];
  local_20 = param_3[4];
  local_1c = param_3[5];
  FUN_50012570(&local_24,&local_24,param_2);
  FUN_50012cd0(&local_18,&local_c,&local_24);
  if (DAT_5004fce4 == 0) {
    auVar3 = (undefined1  [10])fpatan((float10)local_18,(float10)local_14);
  }
  else {
    auVar3 = FUN_500409f5();
  }
  local_24 = (float)((float10)auVar3 * (float10)0.15915494);
  if ((float10)auVar3 * (float10)0.15915494 < (float10)0.0) {
    local_24 = local_24 + 1.0;
  }
  if (0xbf800000 < local_10) {
    local_10 = 0xbf800000;
  }
  uVar1 = local_10;
  if (0x3f800000 < (int)local_10) {
    local_10 = 0x3f800000;
  }
  param_3[6] = *(float *)(param_1 + 0xa4) * local_24 - *(float *)(param_1 + 0x9c);
  fVar2 = (float10)FUN_50040a6c(uVar1);
  param_3[7] = (float)(fVar2 * (float10)0.31830987 * (float10)*(float *)(param_1 + 0xa8) -
                      (float10)*(float *)(param_1 + 0xa0));
  return;
}


