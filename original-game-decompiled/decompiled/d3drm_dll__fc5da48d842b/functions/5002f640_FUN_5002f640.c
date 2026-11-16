
/* ==== FUN_5002f640 @ 5002f640 ==== 
 * signature: int __stdcall FUN_5002f640(uint param_1)
 * body: 5002f640-5002f695
 */

int FUN_5002f640(uint param_1)

{
  int iVar1;
  int local_4;
  
  if (0x80000000 < param_1) {
    FUN_500134b0(0x88760316);
    return 0;
  }
  iVar1 = FUN_50014360(&local_4,(int *)&PTR_DAT_5004f950);
  if (iVar1 != 0) {
    return 0;
  }
  *(uint *)(local_4 + 0x74) = param_1;
  return local_4;
}


