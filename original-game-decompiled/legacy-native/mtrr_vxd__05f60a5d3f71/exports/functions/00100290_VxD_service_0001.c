
/* ==== VxD_service_0001 @ 00100290 ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 00100290-0010037f
 */

void VxD_service_0001(uint param_1,int param_2,uint param_3)

{
  undefined1 local_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  if ((BYTE_ARRAY_00100000[0x11] == 0) || (param_1 < 0x100000)) {
    FUN_00100482();
    return;
  }
  if ((BYTE_ARRAY_00100000[0x12] != 0) &&
     (((param_1 & 0x3fffff) != 0 || ((param_3 & 0x3fffff) != 0)))) {
    FUN_00100482();
    return;
  }
  relocation_candidate_00100490(local_3c,0,0x30);
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_1 + param_3 + -1;
  local_28 = (param_2 + (uint)CARRY4(param_1,param_3)) - (uint)(param_1 + param_3 == 0);
  FUN_00100394();
  return;
}


