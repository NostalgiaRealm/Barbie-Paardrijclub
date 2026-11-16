
/* ==== FUN_0046fb90 @ 0046fb90 ==== 
 * signature: undefined __stdcall FUN_0046fb90(void)
 * body: 0046fb90-0046fbd0
 */

void FUN_0046fb90(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080e9cc;
  DAT_0080e9cc = puVar1;
  DAT_0080e9d4 = puVar1[1];
  DAT_0080e9d0 = puVar1[1] + 0xffc;
  return;
}


