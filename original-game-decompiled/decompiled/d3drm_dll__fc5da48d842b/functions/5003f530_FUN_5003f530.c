
/* ==== FUN_5003f530 @ 5003f530 ==== 
 * signature: undefined8 __fastcall FUN_5003f530(undefined4 param_1, undefined4 param_2)
 * body: 5003f530-5003f544
 */

/* WARNING: Removing unreachable block (ram,0x5003f538) */

undefined8 __fastcall FUN_5003f530(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


