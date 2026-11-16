
/* ==== FUN_00407f34 @ 00407f34 ==== 
 * signature: undefined __stdcall FUN_00407f34(void)
 * body: 00407f34-00407f3c
 * note: Analyst-recovered code range 00407f34-00407f3c; original bytes unchanged. Evidence: Original bytes6a01e80200000059c3 are one wrapper PUSH1;CALLflsall;POP;RET. Direct caller0x407184 targets0x407f34, no incomingcall targets0x407f36. See inventory/horse-coverage-evidence.json.
 */

/* Analyst-recovered code range 00407f34-00407f3c; original bytes unchanged. Evidence: Original
   bytes6a01e80200000059c3 are one wrapper PUSH1;CALLflsall;POP;RET. Direct caller0x407184
   targets0x407f34, no incomingcall targets0x407f36. See inventory/horse-coverage-evidence.json. */

void FUN_00407f34(void)

{
  flsall(1);
  return;
}


