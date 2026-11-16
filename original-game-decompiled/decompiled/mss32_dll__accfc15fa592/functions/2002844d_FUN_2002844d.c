
/* ==== FUN_2002844d @ 2002844d ==== 
 * signature: undefined1[10] __fastcall FUN_2002844d(char param_1)
 * body: 2002844d-20028457
 */

undefined1  [10] __fastcall FUN_2002844d(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_2002b546();
  return auVar2;
}


