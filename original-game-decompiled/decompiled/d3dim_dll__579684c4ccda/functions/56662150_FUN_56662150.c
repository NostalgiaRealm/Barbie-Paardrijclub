
/* ==== FUN_56662150 @ 56662150 ==== 
 * signature: undefined8 __fastcall FUN_56662150(undefined4 param_1, undefined4 param_2)
 * body: 56662150-56662179
 */

/* WARNING: Removing unreachable block (ram,0x56662161) */

undefined8 __fastcall FUN_56662150(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


