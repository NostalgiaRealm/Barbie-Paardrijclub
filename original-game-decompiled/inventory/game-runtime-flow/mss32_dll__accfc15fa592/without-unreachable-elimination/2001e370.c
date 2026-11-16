/* Supplemental reconstructed pseudocode for FUN_2001e370 at 2001e370.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2001e370, 2001e3ac]]
 */

undefined4 FUN_2001e370(void)

{
  int iVar1;
  uint uVar2;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  
  uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar3 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 |
       (uint)((uVar2 & 0x200) != 0) * 0x200 | (uint)((uVar2 & 0x100) != 0) * 0x100 |
       (uint)((uVar2 & 0x80) != 0) * 0x80 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 1) != 0)
       | (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) !=
      uVar3) {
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
    if ((*(uint *)(iVar1 + 8) & 0x800000) != 0) {
      return 1;
    }
  }
  return 0;
}

