
/* ==== FUN_004071a8 @ 004071a8 ==== 
 * signature: undefined8 __fastcall FUN_004071a8(undefined4 param_1, undefined4 param_2)
 * body: 004071a8-004071bc
 */

/* WARNING: Removing unreachable block (ram,0x004071b0) */

undefined8 __fastcall FUN_004071a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


