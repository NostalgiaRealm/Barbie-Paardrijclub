
/* ==== FUN_004196c0 @ 004196c0 ==== 
 * signature: undefined __stdcall FUN_004196c0(void)
 * body: 004196c0-004196fd
 */

void FUN_004196c0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_00809bd4;
  DAT_00809bd4 = puVar1;
  DAT_00809bc8 = puVar1[1];
  DAT_00809bc4 = puVar1[1] + 0xffc;
  return;
}


