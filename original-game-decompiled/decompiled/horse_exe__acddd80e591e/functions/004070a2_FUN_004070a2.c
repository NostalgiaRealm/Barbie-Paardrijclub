
/* ==== FUN_004070a2 @ 004070a2 ==== 
 * signature: undefined __cdecl FUN_004070a2(int param_1, int * param_2)
 * body: 004070a2-004070de
 */

void __cdecl FUN_004070a2(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_00407ed8(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_00407ed8(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


