
/* ==== VxD_service_tail_003006cb @ 003006cb ==== 
 * signature: undefined VxD_service_tail_003006cb(void)
 * body: 003006cb-003006cc
 */

void VxD_service_tail_003006cb(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}


