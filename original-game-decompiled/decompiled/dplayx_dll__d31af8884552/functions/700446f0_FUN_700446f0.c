
/* ==== FUN_700446f0 @ 700446f0 ==== 
 * signature: RPC_STATUS __cdecl FUN_700446f0(UUID * param_1)
 * body: 700446f0-70044700
 */

RPC_STATUS __cdecl FUN_700446f0(UUID *param_1)

{
  RPC_STATUS RVar1;
  
  RVar1 = UuidCreate(param_1);
  if (RVar1 == 0) {
    RVar1 = 0;
  }
  return RVar1;
}


