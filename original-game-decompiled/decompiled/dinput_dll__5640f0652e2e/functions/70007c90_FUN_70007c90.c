
/* ==== FUN_70007c90 @ 70007c90 ==== 
 * signature: undefined __stdcall FUN_70007c90(LPSTR param_1, undefined4 * param_2)
 * body: 70007c90-70007cea
 */

void FUN_70007c90(LPSTR param_1,undefined4 *param_2)

{
  wsprintfA(param_1,"DirectInput.{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",*param_2,
            (uint)*(ushort *)(param_2 + 1),(uint)*(ushort *)((int)param_2 + 6),
            (uint)*(byte *)(param_2 + 2),(uint)*(byte *)((int)param_2 + 9),
            (uint)*(byte *)((int)param_2 + 10),(uint)*(byte *)((int)param_2 + 0xb),
            (uint)*(byte *)(param_2 + 3),(uint)*(byte *)((int)param_2 + 0xd),
            (uint)*(byte *)((int)param_2 + 0xe),(uint)*(byte *)((int)param_2 + 0xf));
  return;
}


