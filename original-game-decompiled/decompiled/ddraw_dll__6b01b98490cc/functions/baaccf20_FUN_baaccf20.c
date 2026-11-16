
/* ==== FUN_baaccf20 @ baaccf20 ==== 
 * signature: undefined8 __fastcall FUN_baaccf20(undefined4 param_1, undefined4 param_2)
 * body: baaccf20-baaccf49
 */

/* WARNING: Removing unreachable block (ram,0xbaaccf31) */

undefined8 __fastcall FUN_baaccf20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


