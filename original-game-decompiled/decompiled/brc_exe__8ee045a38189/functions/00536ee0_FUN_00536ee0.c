
/* ==== FUN_00536ee0 @ 00536ee0 ==== 
 * signature: undefined __cdecl FUN_00536ee0(ushort * param_1, ushort * param_2, ushort * param_3, ushort * param_4, ushort * param_5, ushort * param_6, ushort * param_7, ushort * param_8)
 * body: 00536ee0-00536fa7
 */

void __cdecl
FUN_00536ee0(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5,
            ushort *param_6,ushort *param_7,ushort *param_8)

{
  if ((DAT_008614e4 == 0) || (DAT_008614e4 == 1)) {
    *param_3 = *param_1 >> 0xb;
    *param_4 = param_1[1] >> 0xb;
    *param_5 = param_1[2] >> 0xb;
    *param_6 = *param_2 >> 0xb;
    *param_7 = param_2[1] >> 0xb;
    *param_8 = param_2[2] >> 0xb;
  }
  else if (DAT_008614e4 == 2) {
    *param_3 = (ushort)*(byte *)((int)param_1 + 1);
    *param_4 = (ushort)*(byte *)((int)param_1 + 3);
    *param_5 = (ushort)*(byte *)((int)param_1 + 5);
    *param_6 = (ushort)*(byte *)((int)param_2 + 1);
    *param_7 = (ushort)*(byte *)((int)param_2 + 3);
    *param_8 = (ushort)*(byte *)((int)param_2 + 5);
    return;
  }
  return;
}


