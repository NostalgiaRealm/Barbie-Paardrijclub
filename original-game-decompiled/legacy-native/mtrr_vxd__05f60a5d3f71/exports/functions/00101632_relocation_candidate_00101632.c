
/* ==== relocation_candidate_00101632 @ 00101632 ==== 
 * signature: undefined relocation_candidate_00101632(void)
 * body: 00101632-0010166b
 */

/* WARNING: Removing unreachable block (ram,0x0010163f) */

undefined8 __regparm1 relocation_candidate_00101632(int param_1,ushort *param_2)

{
  int *piVar1;
  uint *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0) {
    piVar1 = (int *)cpuid_basic_info(0);
  }
  else if (param_1 == 1) {
    piVar1 = (int *)cpuid_Version_info(1);
  }
  else if (param_1 == 2) {
    piVar1 = (int *)cpuid_cache_tlb_info(2);
  }
  else if (param_1 == 3) {
    piVar1 = (int *)cpuid_serial_info(3);
  }
  else if (param_1 == 4) {
    piVar1 = (int *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (param_1 == 5) {
    piVar1 = (int *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (param_1 == 6) {
    piVar1 = (int *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (param_1 == 7) {
    piVar1 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (param_1 == 9) {
    piVar1 = (int *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (param_1 == 10) {
    piVar1 = (int *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (param_1 == 0xb) {
    piVar1 = (int *)cpuid_Extended_Topology_info(0xb);
  }
  else if (param_1 == 0xd) {
    piVar1 = (int *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (param_1 == 0xf) {
    piVar1 = (int *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (param_1 == -0x7ffffffe) {
    piVar1 = (int *)cpuid_brand_part1_info(0x80000002);
  }
  else if (param_1 == -0x7ffffffd) {
    piVar1 = (int *)cpuid_brand_part2_info(0x80000003);
  }
  else if (param_1 == -0x7ffffffc) {
    piVar1 = (int *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    piVar1 = (int *)cpuid(param_1);
  }
  uVar5 = piVar1[2];
  if (*piVar1 < 4) {
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar4 = *puVar2;
    uVar5 = puVar2[2];
    uVar3 = (ushort)CONCAT31((int3)(((uVar4 & 0xf0) << 4) >> 8),(char)uVar4) & 0xf0f;
    uVar4 = uVar4 & 0x700;
  }
  else {
    uVar4 = 0x500;
    uVar3 = 0;
  }
  *param_2 = uVar3;
  return CONCAT44(uVar5,uVar4 >> 8);
}


