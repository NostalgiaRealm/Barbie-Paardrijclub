
/* ==== RPCRT4.DLL::UuidCreate @ 7005aa5a ==== 
 * signature: RPC_STATUS __stdcall UuidCreate(UUID * Uuid)
 * body: 7005aa5a-7005aa5f
 * thunk to: RPCRT4.DLL::UuidCreate
 */

RPC_STATUS UuidCreate(UUID *Uuid)

{
  RPC_STATUS RVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7005aa5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = UuidCreate(Uuid);
  return RVar1;
}


