/* Supplemental reconstructed pseudocode for FUN_10012aae at 10012aae.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[10012aae, 10012b26]]
 */

void FUN_10012aae(void)

{
  uint uVar1;
  int iVar2;
  byte in_ID;
  
  if ((DAT_10015374 & 2) == 0) {
    DAT_10015374 = DAT_10015374 | 2;
    if (true) {
      uVar1 = (uint)((in_ID & 1) != 0);
      if ((uint)(uVar1 != 1) * 0x200000 != uVar1 * 0x200000) {
        if (false) {
          iVar2 = cpuid_basic_info(1);
        }
        else if (true) {
          iVar2 = cpuid_Version_info(1);
        }
        else if (false) {
          iVar2 = cpuid_cache_tlb_info(1);
        }
        else if (false) {
          iVar2 = cpuid_serial_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Deterministic_Cache_Parameters_info(1);
        }
        else if (false) {
          iVar2 = cpuid_MONITOR_MWAIT_Features_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Thermal_Power_Management_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Extended_Feature_Enumeration_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Direct_Cache_Access_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Architectural_Performance_Monitoring_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Extended_Topology_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Processor_Extended_States_info(1);
        }
        else if (false) {
          iVar2 = cpuid_Quality_of_Service_info(1);
        }
        else if (false) {
          iVar2 = cpuid_brand_part1_info(1);
        }
        else if (false) {
          iVar2 = cpuid_brand_part2_info(1);
        }
        else if (false) {
          iVar2 = cpuid_brand_part3_info(1);
        }
        else {
          iVar2 = cpuid(1);
        }
        DAT_10015374 = DAT_10015374 | *(uint *)(iVar2 + 8) >> 0x17 & 1;
      }
    }
  }
  DAT_10015370 = 1;
  if (DAT_10015374 == 3) {
    DAT_10015370 = 2;
  }
  return;
}

