
/* ==== FUN_500134b0 @ 500134b0 ==== 
 * signature: uint __cdecl FUN_500134b0(uint param_1)
 * body: 500134b0-500134f5
 */

uint __cdecl FUN_500134b0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_50051afc = param_1;
  if ((int)param_1 < 0) {
    iVar2 = 0;
    FUN_50013500(param_1);
    puVar1 = DAT_5004e55c;
    if (0 < DAT_5004e558) {
      do {
        iVar2 = iVar2 + 1;
        (*(code *)*puVar1)(param_1,puVar1[1]);
        puVar1 = puVar1 + 2;
      } while (iVar2 < DAT_5004e558);
    }
  }
  return param_1;
}


