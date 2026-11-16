
/* ==== FUN_500268b0 @ 500268b0 ==== 
 * signature: undefined __cdecl FUN_500268b0(undefined4 * param_1)
 * body: 500268b0-5002695e
 */

void __cdecl FUN_500268b0(undefined4 *param_1)

{
  if ((param_1[10] == 0) && (*(undefined4 **)(param_1[6] + 0x68) == param_1)) {
    FUN_50026530(param_1[6] + 0x2c);
  }
  (**(code **)(*(int *)param_1[0xd] + 8))((int *)param_1[0xd]);
  (**(code **)(*(int *)param_1[0xc] + 8))((int *)param_1[0xc]);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 8) = param_1[2];
  }
  *(undefined4 *)param_1[2] = param_1[3];
  param_1[3] = 0;
  param_1[2] = 0;
  if (0 < (int)param_1[7]) {
    if (param_1[5] != 0) {
      *(undefined4 *)(param_1[5] + 0x10) = param_1[4];
    }
    *(undefined4 *)param_1[4] = param_1[5];
    param_1[5] = 0;
    param_1[4] = 0;
  }
  if (param_1[10] == 0) {
    FUN_50010ea0((int)param_1);
  }
  return;
}


