/* Supplemental reconstructed pseudocode for FUN_baaccf20 at baaccf20.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baaccf20, baaccf49]]
 */

undefined8 __fastcall FUN_baaccf20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (false) {
    iVar1 = cpuid_basic_info(1);
  }
  else if (true) {
    iVar1 = cpuid_Version_info(1);
  }
  else if (false) {
    iVar1 = cpuid_cache_tlb_info(1);
  }
  else if (false) {
    iVar1 = cpuid_serial_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Deterministic_Cache_Parameters_info(1);
  }
  else if (false) {
    iVar1 = cpuid_MONITOR_MWAIT_Features_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Thermal_Power_Management_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Extended_Feature_Enumeration_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Direct_Cache_Access_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Architectural_Performance_Monitoring_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Extended_Topology_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Processor_Extended_States_info(1);
  }
  else if (false) {
    iVar1 = cpuid_Quality_of_Service_info(1);
  }
  else if (false) {
    iVar1 = cpuid_brand_part1_info(1);
  }
  else if (false) {
    iVar1 = cpuid_brand_part2_info(1);
  }
  else if (false) {
    iVar1 = cpuid_brand_part3_info(1);
  }
  else {
    iVar1 = cpuid(1);
  }
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}

