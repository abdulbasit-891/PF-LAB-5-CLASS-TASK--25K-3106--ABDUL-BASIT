#include <stdio.h>
int main(){
	printf("Enter the device type (1-Laptop, 2-Smartphone, 3-Router):");
	int device_type,symtom_code;
	scanf("%d",&device_type);
	switch(device_type){
		case 1:
			printf("Enter symtom code(10-won't turn off, 11-Overheating, 12-Slow performance):");
			scanf("%d",&symtom_code);
			switch(symtom_code){
				case 10:
					printf("Check power adapter and battery connections.\nTry a different power outlet.\nRemove battery and hold power button for 30 seconds.");
				break;
				case 11:
				    printf("Clean fans and ensure proper ventilation.\nCheck for dust accumulation.\nUse a cooling pad.\nMonitor CPU usage.");
				break;
				case 12:
				    printf("Run system diagnostics and check resource usage.\nScan for malware.\nUpgrade RAM if necessary. Defragment hard drive.");
				break;
				default:
					printf("Invalid number");
			}
			break;
		case 2:
		    printf("Enter symtom code(20-won't turn off, 21-Overheating, 22-Slow performance):");
			scanf("%d",&symtom_code);
			switch(symtom_code){
				case 20:
					printf("Run battery calibration tool and check for background apps.\nReduce screen brightness.\nDisable unnecessary connectivity features.");
				break;
				case 21:
				    printf("Check SIM card and network settings.\nToggle airplane mode.\nUpdate carrier settings.\nCheck for network outages.");
				break;
				case 22:
				    printf("Perform screen calibration test.\nClean screen surface.\nRestart device.\nCheck for software updates.");
				break;
				default:
					printf("Invalid number");
		    }
		    break;
		case 3:
		    printf("Enter symtom code(20-won't turn off, 21-Overheating, 22-Slow performance):");
			scanf("%d",&symtom_code);
			switch(symtom_code){
				case 30:
					printf("Check ISP status and router cables.\nRestart modem and router.\nCheck WAN connection settings.\nVerify internet subscription.");
				break;
				case 31:
				    printf("Reposition router and check antenna connections.\nReduceinterference from other devices.\nChange Wi-Fi channel. Consider range extender.");
				break;
				case 32:
				    printf("Check MAC filtering and DHCP settings.\nVerify Wi-Fi password. Restart connecting device.\nCheck for IP conflicts.");
				break;
				default:
					printf("Invalid number");
		    }
		    break;
		    default:
		    printf("Invalid number");
}
return 0;
}
