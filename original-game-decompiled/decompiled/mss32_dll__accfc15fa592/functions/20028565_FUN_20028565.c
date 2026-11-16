
/* ==== FUN_20028565 @ 20028565 ==== 
 * signature: float10 __stdcall FUN_20028565(void)
 * body: 20028565-20028596
 */

float10 FUN_20028565(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x20028575;
  iVar1 = FUN_2002b570(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_2002b559();
    return fVar2;
  }
  return (float10)local_78[0];
}


