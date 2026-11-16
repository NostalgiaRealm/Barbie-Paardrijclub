
/* ==== FUN_54458490 @ 54458490 ==== 
 * signature: undefined1[10] __cdecl FUN_54458490(int param_1, float param_2)
 * body: 54458490-544584b9
 */

undefined1  [10] __cdecl FUN_54458490(int param_1,float param_2)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar1 = (float10)*(float *)(param_1 + 0x14) * (float10)param_2;
  fVar3 = (float10)1.4426950408889634 * -(fVar1 * fVar1);
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  auVar2 = (undefined1  [10])fscale(fVar3 + (float10)1,fVar1);
  return auVar2;
}


