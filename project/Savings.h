#ifndef SAVINGS_H
#define SAVINGS_H

// h file to house user Savings Expenses
class Savings {
    public:
        Savings();
        int getRetirement() const;
        int getInvesting() const;
        int getEmergencies() const;
        int getDeptRepayment() const;
        
        void setRetirement(int retirementReceipt);
        void setInvesting(int investingReceipt);
        void setEmergencies(int emergency);
        void setDeptRepayment(int deptPayOff);
    private:
        int retirement;
        int investing;
        int emergencies;
        int deptRepayment;
};

#endif