
/* ==== FUN_0041a162 @ 0041a162 ==== 
 * signature: undefined __register FUN_0041a162(undefined4 * param_1)
 * body: 0041a162-0041a163
 */

void FUN_0041a162(undefined4 *param_1)

{
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    if (((HGDIOBJ)param_1[2] != (HGDIOBJ)0x0) && ((int)param_1[5] < 0)) {
      DeleteObject((HGDIOBJ)param_1[2]);
      param_1[2] = 0;
    }
  }
  return;
}


